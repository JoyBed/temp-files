# rwkv7_andy_ft.py - JoyBed: fine-tune RWKV-7 G1 1.5B on Mindcraft (Andy) gameplay data, Kaggle T4.
# Base: fla-hub/RWKV7-G1j-1.5B-20260831 (flash-linear-attention / transformers layout)
# Data: Sweaterdog/Andy-4-FT (Mindcraft gameplay) + DedeProGames/Andy-4.1-NanoAndy, ShareGPT turns
# Method: LoRA on the projections with Q4_K QAT (fake-quantized merged weight, straight-through),  fp32 base + fp16 autocast (T4 has no bf16), grad checkpointing,
#         loss on assistant tokens only (chat template {% generation %} mask), time budget with checkpoints,
#         merged fp16 model at the end -> convert to GGUF (llama.cpp rwkv7) for the Pi.
import os, sys, time, math, json, re, random, subprocess

T0 = time.time()
BUDGET_S = float(os.environ.get("BUDGET_H", "10.0")) * 3600     # stop training after this, then merge + save
SMOKE = os.environ.get("SMOKE", "0") == "1"
MAXLEN = 3072
OUT = "/kaggle/working"

os.makedirs(OUT, exist_ok=True)
_LOGF = open(f"{OUT}/run.log", "a", buffering=1)
def log(*a):
    line = f"[{(time.time() - T0) / 60:7.1f} min] " + " ".join(str(x) for x in a)
    print(line, flush=True); _LOGF.write(line + "\n"); _LOGF.flush()
import traceback, atexit
def _excepthook(t, v, tb):
    _LOGF.write("".join(traceback.format_exception(t, v, tb))); _LOGF.flush()
    sys.__excepthook__(t, v, tb)
sys.excepthook = _excepthook

log("installing flash-linear-attention, datasets")
subprocess.run([sys.executable, "-m", "pip", "install", "-q", "-U", "flash-linear-attention", "datasets"], check=True)

import torch
import fla  # noqa: F401  registers the rwkv7 model type with transformers
from transformers import AutoTokenizer, AutoModelForCausalLM
from datasets import load_dataset

log("torch", torch.__version__, "cuda", torch.cuda.is_available(), torch.cuda.get_device_name(0) if torch.cuda.is_available() else "")
BASE = "fla-hub/RWKV7-G1j-1.5B-20260831"
tok = AutoTokenizer.from_pretrained(BASE, trust_remote_code=True)
model = AutoModelForCausalLM.from_pretrained(BASE, trust_remote_code=True, torch_dtype=torch.float32).cuda()
log("model loaded", sum(p.numel() for p in model.parameters()) / 1e9, "B params")

# ---- data -------------------------------------------------------------------------------------------------------------
ROLE = {"system": "system", "human": "user", "user": "user", "gpt": "assistant", "assistant": "assistant", "tool": "tool"}
THINK = re.compile(r"<think>.*?</think>\s*", re.S)

def to_messages(conv):
    msgs = []
    for m in conv:
        role = ROLE.get(m.get("from") or m.get("role"))
        text = (m.get("value") or m.get("content") or "").strip()
        if not role or not text:
            continue
        if role == "assistant":
            text = THINK.sub("", text).strip()
            if not text:
                continue
            text = "<think></think>\n" + text          # what the non-thinking generation prompt puts before the reply
        msgs.append({"role": role, "content": text})
    return msgs if any(m["role"] == "assistant" for m in msgs) else None

samples = []
for name in ["Sweaterdog/Andy-4-FT", "DedeProGames/Andy-4.1-NanoAndy"]:
    ds = load_dataset(name, split="train")
    if SMOKE:
        ds = ds.select(range(min(200, len(ds))))
    log(f"{name}: {len(ds)} rows loaded, tokenizing")
    n0 = len(samples)
    for ri, row in enumerate(ds):
        if ri % 2000 == 0: log(f"  tokenized {ri}/{len(ds)}")
        msgs = to_messages(row["conversations"])
        if not msgs:
            continue
        enc = tok.apply_chat_template(msgs, tokenize=True, return_dict=True, return_assistant_tokens_mask=True)
        ids, mask = enc["input_ids"], enc["assistant_masks"]
        if sum(mask) == 0:
            continue
        ids, mask = ids[:MAXLEN], mask[:MAXLEN]
        if sum(mask) == 0:
            continue
        samples.append((ids, mask))
    log(f"{name}: {len(samples) - n0} samples")
random.seed(0)
random.shuffle(samples)
n_tok = sum(len(s[0]) for s in samples)
log(f"total {len(samples)} samples, {n_tok / 1e6:.2f}M tokens, assistant tokens {sum(sum(s[1]) for s in samples) / 1e6:.2f}M")
ex_ids, ex_mask = samples[0]
log("example (tail):", repr(tok.decode(ex_ids)[-400:]))
log("example assistant part:", repr(tok.decode([t for t, m in zip(ex_ids, ex_mask) if m])[:300]))
if SMOKE:
    samples = samples[:40]

# ---- QAT-LoRA ------------------------------------------------------------------------------------------------------
# Every targeted Linear computes with fakeQ4K(W + s*B@A): an emulation of ggml's Q4_K (super-block 256 = 8 sub-blocks of
# 32, 4-bit values, 6-bit sub-block scales and mins, per-super-block scale/min), straight-through gradient. The LoRA thus
# learns weights that survive the exact rounding llama.cpp applies when the merged model is exported as Q4_K(_M).
QAT = os.environ.get("QAT", "1") == "1"

def fake_q4k(w):
    o, i = w.shape
    if i % 256:
        return w
    x = w.float().reshape(o, i // 256, 8, 32)
    mn = x.amin(-1).clamp(max=0.0)                          # sub-block min (<= 0), mx - mn = range
    mx = x.amax(-1)
    sc = (mx - mn) / 15.0                                   # sub-block scale
    m = -mn                                                 # sub-block min offset (>= 0)
    d = sc.amax(-1, keepdim=True).clamp(min=1e-12) / 63.0   # 6-bit quantized scales / mins per super-block
    dm = m.amax(-1, keepdim=True).clamp(min=1e-12) / 63.0
    scq = (sc / d).round().clamp(0, 63) * d
    mq = (m / dm).round().clamp(0, 63) * dm
    q = ((x + mq.unsqueeze(-1)) / scq.unsqueeze(-1).clamp(min=1e-12)).round().clamp(0, 15)
    xh = q * scq.unsqueeze(-1) - mq.unsqueeze(-1)
    return xh.reshape(o, i).to(w.dtype)

class QLoRALinear(torch.nn.Module):
    def __init__(self, base, r=32, alpha=64, dropout=0.05):
        super().__init__()
        self.weight = base.weight; self.weight.requires_grad_(False)
        self.bias = base.bias
        if self.bias is not None: self.bias.requires_grad_(False)
        self.s = alpha / r
        self.A = torch.nn.Parameter(torch.randn(r, base.in_features, device=base.weight.device) * (1.0 / math.sqrt(base.in_features)))
        self.B = torch.nn.Parameter(torch.zeros(base.out_features, r, device=base.weight.device))
        self.drop = torch.nn.Dropout(dropout)
    def merged(self):
        return self.weight + self.s * (self.B @ self.A)
    def forward(self, x):
        if not QAT:
            return torch.nn.functional.linear(x, self.weight, self.bias) + self.s * torch.nn.functional.linear(torch.nn.functional.linear(self.drop(x), self.A), self.B)
        w = self.merged()
        wq = w + (fake_q4k(w.detach()) - w.detach())        # STE: forward sees the Q4_K-rounded weight, gradient flows to A, B
        return torch.nn.functional.linear(x, wq, self.bias)

lin = sorted({n.split(".")[-1] for n, m in model.named_modules() if isinstance(m, torch.nn.Linear)})
log("linear module names:", lin)
targets = [t for t in ["r_proj", "k_proj", "v_proj", "o_proj", "key", "value"] if t in lin]
log("QAT-LoRA targets:", targets, "QAT", QAT)
for p_ in model.parameters():
    p_.requires_grad_(False)
n_wrapped = 0
for name, mod in list(model.named_modules()):
    for cname, child in list(mod.named_children()):
        if isinstance(child, torch.nn.Linear) and cname in targets:
            setattr(mod, cname, QLoRALinear(child)); n_wrapped += 1
log("wrapped", n_wrapped, "linears; trainable params", sum(p_.numel() for p_ in model.parameters() if p_.requires_grad) / 1e6, "M")
# quantization error check on one layer: how far Q4_K moves the weights
_w = next(m for m in model.modules() if isinstance(m, QLoRALinear)).weight
log("fake Q4_K rel. error (first wrapped layer):", float((fake_q4k(_w) - _w).norm() / _w.norm()))
model.gradient_checkpointing_enable()
model.config.use_cache = False
model.enable_input_require_grads()

opt = torch.optim.AdamW([p for p in model.parameters() if p.requires_grad], lr=2e-4, weight_decay=0.0)
scaler = torch.cuda.amp.GradScaler()
ACCUM = 16
steps_total = math.ceil(len(samples) / ACCUM)
warm = 30
sched = torch.optim.lr_scheduler.LambdaLR(opt, lambda s: min(1.0, (s + 1) / warm) * max(0.1, 0.5 * (1 + math.cos(math.pi * s / max(1, steps_total)))))

def save_adapter(tag):
    sd = {n: p_.detach().cpu() for n, p_ in model.named_parameters() if p_.requires_grad}
    torch.save(sd, f"{OUT}/qlora_{tag}.pt")
    log("saved adapter", tag, len(sd), "tensors")

# ---- train (1 epoch, time budget) ---------------------------------------------------------------------------------------
model.train()
step, seen_tok, t_ckpt, loss_acc, n_acc = 0, 0, time.time(), 0.0, 0
t_train = time.time()
for i, (ids, mask) in enumerate(samples):
    x = torch.tensor([ids], device="cuda")
    y = torch.tensor([[t if m else -100 for t, m in zip(ids, mask)]], device="cuda")
    with torch.autocast("cuda", dtype=torch.float16):
        out = model(input_ids=x, labels=y)
    loss = out.loss / ACCUM
    if not torch.isfinite(loss):
        log("non-finite loss, skipping sample", i)
        opt.zero_grad(set_to_none=True)
        continue
    scaler.scale(loss).backward()
    loss_acc += out.loss.item(); n_acc += 1; seen_tok += len(ids)
    if (i + 1) % ACCUM == 0:
        scaler.unscale_(opt)
        torch.nn.utils.clip_grad_norm_([p for p in model.parameters() if p.requires_grad], 1.0)
        scaler.step(opt); scaler.update(); opt.zero_grad(set_to_none=True); sched.step(); step += 1
        if step % 5 == 0 or step <= 3:
            el = time.time() - t_train
            log(f"step {step}/{steps_total} loss {loss_acc / n_acc:.4f} lr {sched.get_last_lr()[0]:.2e} {seen_tok / el:.0f} tok/s, eta {el / (i + 1) * (len(samples) - i - 1) / 3600:.2f} h, mem {torch.cuda.max_memory_allocated() / 2**30:.1f} GB")
            loss_acc, n_acc = 0.0, 0
        if time.time() - t_ckpt > 1800:
            save_adapter(f"step{step}"); t_ckpt = time.time()
    if time.time() - T0 > BUDGET_S:
        log("time budget reached, stopping"); break
save_adapter("final")

# ---- quick generation check -----------------------------------------------------------------------------------------------
model.eval()
msgs = [{"role": "system", "content": "You are a playful Minecraft bot named andy that can converse with players, see, move, mine, build, and interact with the world by using commands."},
        {"role": "user", "content": "SYSTEM: You are hungry and there are no animals nearby. Respond with one short sentence and one command."}]
p = tok.apply_chat_template(msgs, add_generation_prompt=True, return_tensors="pt").cuda()
with torch.no_grad(), torch.autocast("cuda", dtype=torch.float16):
    g = model.generate(p, max_new_tokens=60, do_sample=False)
log("GEN:", repr(tok.decode(g[0][p.shape[1]:])))

# ---- merge + save fp16 ------------------------------------------------------------------------------------------------------
for name, mod in list(model.named_modules()):
    for cname, child in list(mod.named_children()):
        if isinstance(child, QLoRALinear):
            lin_ = torch.nn.Linear(child.weight.shape[1], child.weight.shape[0], bias=child.bias is not None, device="cuda")
            with torch.no_grad():
                lin_.weight.copy_(child.merged())
                if child.bias is not None: lin_.bias.copy_(child.bias)
            setattr(mod, cname, lin_)
merged = model.half()
merged.config.use_cache = True
merged.save_pretrained(f"{OUT}/rwkv7-andy-1.5b", safe_serialization=True)
tok.save_pretrained(f"{OUT}/rwkv7-andy-1.5b")
log("merged model saved; done")

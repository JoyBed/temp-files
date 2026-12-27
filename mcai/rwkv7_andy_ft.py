# rwkv7_andy_ft.py - JoyBed: fine-tune RWKV-7 G1 1.5B on Mindcraft (Andy) gameplay data, Kaggle T4.
# Base: fla-hub/RWKV7-G1j-1.5B-20260831 (flash-linear-attention / transformers layout)
# Data: Sweaterdog/Andy-4-FT (Mindcraft gameplay) + DedeProGames/Andy-4.1-NanoAndy, ShareGPT turns
# Method: LoRA on the projections, fp32 base + fp16 autocast (T4 has no bf16), grad checkpointing,
#         loss on assistant tokens only (chat template {% generation %} mask), time budget with checkpoints,
#         merged fp16 model at the end -> convert to GGUF (llama.cpp rwkv7) for the Pi.
import os, sys, time, math, json, re, random, subprocess

T0 = time.time()
BUDGET_S = float(os.environ.get("BUDGET_H", "10.0")) * 3600     # stop training after this, then merge + save
SMOKE = os.environ.get("SMOKE", "0") == "1"
MAXLEN = 3072
OUT = "/kaggle/working"

def log(*a):
    print(f"[{(time.time() - T0) / 60:7.1f} min]", *a, flush=True)

log("installing flash-linear-attention, peft")
subprocess.run([sys.executable, "-m", "pip", "install", "-q", "-U", "flash-linear-attention", "peft", "datasets"], check=True)

import torch
import fla  # noqa: F401  registers the rwkv7 model type with transformers
from transformers import AutoTokenizer, AutoModelForCausalLM
from datasets import load_dataset
from peft import LoraConfig, get_peft_model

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
    n0 = len(samples)
    for row in ds:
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

# ---- LoRA -------------------------------------------------------------------------------------------------------------
lin = sorted({n.split(".")[-1] for n, m in model.named_modules() if isinstance(m, torch.nn.Linear)})
log("linear module names:", lin)
targets = [t for t in ["r_proj", "k_proj", "v_proj", "o_proj", "key", "value"] if t in lin] or "all-linear"
log("LoRA targets:", targets)
model.gradient_checkpointing_enable()
model.config.use_cache = False
model.enable_input_require_grads()
model = get_peft_model(model, LoraConfig(r=32, lora_alpha=64, lora_dropout=0.05, target_modules=targets, task_type="CAUSAL_LM"))
model.print_trainable_parameters()

opt = torch.optim.AdamW([p for p in model.parameters() if p.requires_grad], lr=2e-4, weight_decay=0.0)
scaler = torch.cuda.amp.GradScaler()
ACCUM = 16
steps_total = math.ceil(len(samples) / ACCUM)
warm = 30
sched = torch.optim.lr_scheduler.LambdaLR(opt, lambda s: min(1.0, (s + 1) / warm) * max(0.1, 0.5 * (1 + math.cos(math.pi * s / max(1, steps_total)))))

def save_adapter(tag):
    d = f"{OUT}/lora_{tag}"
    model.save_pretrained(d)
    log("saved adapter", d)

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
merged = model.merge_and_unload().half()
merged.save_pretrained(f"{OUT}/rwkv7-andy-1.5b", safe_serialization=True)
tok.save_pretrained(f"{OUT}/rwkv7-andy-1.5b")
log("merged model saved; done")

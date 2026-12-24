# JoyGPU fragment processor (JgFp) — GL 2.0 / ARB_fragment_program in hardware

Status: design v1 (2026-12-24). Goal: GLSL 1.10 fragment shaders and full ARBfp1.0 run per pixel, so `GL_VERSION 2.0`
and `GL_ARB_fragment_shader` can be advertised honestly. Fixed function texturing (TMU0 -> TexEnv -> TMU1 -> TexEnv) stays as it is
when no fragment program is bound; the FP is a second path through the same TMUs.

## Placement

```
AttributeInterpolatorX --+--> [fixed] TMU0/TexEnv -> TMU1/TexEnv ------------------+--> ColorSum -> Fog -> PerFragmentPipeline
                         |                                                           |
                         +--> [FP] JgFp: 8 fragment contexts, vec4 fp32 MAD + misc --+
                                     | TEX requests (ctx, dst, s/t/r, bias) ^ texels
                                     v                                      |
                               TMU0 / TMU1 (TexEnv = REPLACE, texel returned with the ctx id in the user bits)
```

FP mode is selected per draw by a feature enable bit (FEATURE_ENABLE bit 17). Fragments enter the FP in order and leave in order
(a reorder slot per context), so the per-fragment pipeline behind it is unchanged.

## Data types

- fp32 (the VSU units: VsuFMul 3 cycles, VsuFAdd 4 cycles, VsuRcp). fp24 would save DSPs (one 25x18 multiply per lane), but reusing the
  verified VSU units is worth more now; fp24 is a later area option.
- Inputs arrive fixed point from the interpolator (colour 8 bit, texture coordinates S3.28 / perspective corrected, depth 16/24 bit,
  fog 8 bit) and are converted to fp32 at the FP input (a small int->float stage per component, shared, 1 component / cycle is enough:
  the FP needs >= 8 cycles per fragment anyway).

## ISA (64 bit microinstruction, written by the driver into a 256 x 64 instruction RAM)

```
[63:58] op   [57:53] dst  [52:49] wmask  [48] sat
[47:32] src0 [31:16] src1 [15:0] src2           src = { file[1:0], idx[4:0], neg[0], swz[7:0] }
files: 0 temp (16 per ctx)  1 input (fragment.color/secondary/texcoord0..1/fogcoord/position, 8 per ctx)  2 constant (32 shared)  3 -
```

| op | semantics | unit |
|---|---|---|
| MAD/MUL/ADD/MOV | a*b+c (MUL: c=0, ADD: b=1, MOV: b=1,c=0) | 4 x (FMul -> FAdd), 7 cycles |
| MIN MAX SLT SGE CMP FLR FRC ABS | per component compare / select / floor | misc unit, 2 cycles |
| RCP RSQ | scalar, result replicated | VsuRcp + rsqrt table (shared, 1 per ctx in flight) |
| TEX TXP TXB | texture request to TMU unit (imm), context sleeps until the texel returns | TMU |
| KIL | kill if any component < 0 | flag |
| END | fragment done: result.color = T0 (or the output register), result.depth optional | |

Everything else (DP3/DP4/DPH/XPD/LRP/POW/EX2/LG2/SIN/COS/SCS/LIT) is lowered by the driver's ARBfp compiler into these ops
(DP4 = MUL + 3 ADD with swizzles, EX2/LG2/SIN/COS = range reduction + polynomials). That keeps the RTL to one vec4 MAD path.

## Execution

- 8 contexts, round robin issue, one instruction per cycle into the shared pipeline. A context issues again only after its previous
  instruction retired (scoreboard bit per context), so no forwarding is needed; with 8 contexts and a 9 cycle instruction latency the
  pipeline is ~90 % busy on ALU code. TEX puts the context to sleep; the TMU latency (20..60 cycles) is hidden by the other contexts.
- Register files in LUTRAM: temps 8 ctx x 16 x 128 bit, inputs 8 x 8 x 128 bit, constants 32 x 128 bit, three read copies each
  (three operands per cycle). About 2.5k LUT of LUTRAM.
- Throughput: 1 vec4 instruction / cycle at the core clock (70 MHz): a 10 instruction shader ~7 Mpixel/s, a 4 instruction
  "texture * colour" shader ~17 Mpixel/s (the fixed path does 1 pixel / cycle).

## Area estimate (xc7z020, to be confirmed by synthesis)

4 x VsuFMul + 4 x VsuFAdd (~8 DSP + ~2.5k LUT), misc unit ~0.6k, register files ~2.5k LUTRAM, sequencer / contexts / TEX queue /
reorder ~1.5k, input conversion ~0.4k: about 7–8k LUT, 8–12 DSP, 1 RAMB36 (instruction RAM). The design is at 67 % LUT (35.8k), so the
FP lands around 80–82 %: fits for Vivado, tight. If needed: drop to 2 lanes (vec4 in two passes) for about -2k.

## Driver

- `ARB_fragment_program` back end: ARBfp1.0 text -> lowered -> JgFp microcode (replaces the combiner matcher when the FP exists; the
  matcher stays as the fallback for builds without the FP).
- GLSL fragment shaders arrive as ARBfp text from the GLSL front end (temp-files/glsl), so both paths share the back end.
- Limits reported: 16 temps, 32 constants, 256 instructions, 2 texture units, 8 varying vec4 (MAX_VARYING_FLOATS 32).

## Milestones

1. DONE (2026-12-24): JgFp core in Verilator vs a C++ model, 7200 random fragments incl. TEX with random latency and back pressure, in order out. Vivado OOC: 8.3k LUT (3.1k LUTRAM), 3.4k FF, 8 DSP.
2. DONE (2026-12-24): `fp/JgFpStage.v` behind TMU1 in `RasterIX/PixelPipeline.v`. The TMUs sample at the interpolated texcoord 0 / 1
   as in fixed function mode; their texels are FP inputs 4 / 5 and the compiler turns `TEX/TXP texture[u], fragment.texcoord[u]` into a
   move (no dependent reads, no TXB in v1; the t_req / t_rsp port of JgFp stays unused). Inputs: 0 primary, 1 secondary, 2 / 3 texcoord
   0 / 1 (s, t, 0, 1), 4 / 5 texels, 6 fog factor, 7 position (x + .5, y + .5, z, w). KIL clears the keep bit (no colour / depth /
   stencil write). Program stream: `OP_TEXTURE_STREAM` with TMU_NR 2 (older bitstreams drop it), packets IRAM / CONST / CTRL (see the
   header of JgFpStage.v); the command parser waits for an idle pipeline before every stream, so the mode switch needs no ordering logic.
   Stage TB (`fp/tbs`): 3 compiled programs + 2 hand ones, 15000 fragments with back pressure, conversions and datapath bit exact.
   Found and fixed: RCP0 dropped the sign of negative inputs.
3. Vivado build run4 (Z420), board test with a GLSL shader (joygpu-gears PRIMTEST GLSLFP quad, `fpcheck.py` on the Pi).
4. Driver: `FragmentProgramObject` compiles to JgFp when `JOYGPU_FP=1` (preferred over the combiner matcher), `VertexPipeline::drawObjFp`
   streams microcode / constants / control only when they change. GLSL user varyings move into texcoord sets 0 / 1 (Gl20Shader
   remapVaryings). GL_VERSION "2.0 JoyGPU" + GL_ARB_fragment_shader with `JOYGPU_FP=1`.

5. run7 (prepared 2026-12-24): flow control. JgFp ops JMP (19) and BRF (20, taken when src0.x == 0, target in [7:0]); the context does not
   issue before the branch retires, so the PC is rewritten at writeback (no flush, no prediction). GLSL fragment shaders keep IF / ELSE /
   ENDIF / BGNLOOP / ENDLOOP / BRK / CONT (Mesa MaxIfDepth 64, loops not forced to unroll), emitted as JoyGPU extension words of the ARB
   text and lowered by FpCompile with label patching. Vertex shaders: ifs become conditional assignments, loops are unrolled (the VSU has
   no branches). FpCompile got a linear scan register allocator (loop aware, as Mesa's prog_optimize) so the front end's scratch temps fit
   the 9 user registers, and the ARB parser accepts mixed PARAM arrays ({ program.local[n], { literal } }, which every GLSL shader with
   uniforms and constants produces). Tests: arbfp::execute vs FpCompile model 8000 + 16000 cases, JgFpStage TB 21000 fragments, 0 errors.

Known gaps (honest list for the 2.0 claim): 2 interpolated varying vec2 (MAX_VARYING_FLOATS spec minimum is 32), no dependent
texture reads / TXB (both need new hardware: a third sampler / more interpolators), fragment.texcoord z / w read as 0 / 1, fog coordinate source falls back to the depth (vertex fog factor needs control
core ROM space), NPOT textures are resampled to the next power of two.

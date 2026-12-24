# GLSL 1.10 -> ARB programs (JoyGPU GL 2.0 driver front end)

Mesa 10.6.9 GLSL compiler (parser, linker, optimiser, `ir_to_mesa`) + `arb_emit.cpp`, which turns the Mesa `gl_program` into
`!!ARBvp1.0` / `!!ARBfp1.0` text for the existing JoyGPU ARB front ends (vertex programs on the VSU/CC, fragment programs mapped
to the combiners until the fragment processor exists).

- `fetch_mesa.sh` fetches the Mesa subset, `gen/` holds the flex/bison outputs, `files.txt` the source list.
- Non-ARB opcodes are lowered (SEQ/SNE/SGT/SLE/SSG/DP2/TRUNC, CMP/LRP/SIN/COS in vertex programs, vertex _SAT).
- Flow control that the Mesa passes cannot flatten (non constant loops), derivatives, TXL/TXD and fragment relative addressing are errors.
- User varying n -> texcoord[2 + n]; uniforms -> program.local[param] (`#uniform name param size` lines).
- Test: `glsl2arb t.vert t.frag`.

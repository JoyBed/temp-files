// Mesa gl_program (ir_to_mesa output) -> ARB_vertex_program / ARB_fragment_program text.
// Non-ARB opcodes that ir_to_mesa emits (SEQ SNE SGT SLE SSG DP2 TRUNC, SIN/COS in a vertex program, CMP/LRP in a vertex
// program) are lowered here. Flow control (IF/LOOP/CAL), derivatives, TXL/TXD and relative addressing in a fragment program
// are rejected with an error message.
#pragma once
#include <string>
#include <vector>

struct ArbUniform { std::string name; int param; int size; bool sampler; };
struct ArbResult
{
    std::string text;                 // "!!ARBvp1.0 ... END" / "!!ARBfp1.0 ... END"
    std::string error;                // empty = ok
    std::vector<ArbUniform> uniforms; // user uniforms: program.local[param .. param + size/4)
    int varyingBase = 2;              // user varying n = texcoord[varyingBase + n]
};

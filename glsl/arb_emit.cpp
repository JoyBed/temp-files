// included from emit_arb.cpp (needs the Mesa program types)
#include "arb_emit.h"
#include <sstream>

namespace arb {

struct Ctx
{
    const gl_program* p;
    bool vp;
    int varyingBase;
    int ntemp;            // temps of the program; scratch temps follow
    int nscratch = 0, maxScratch = 0;
    std::ostringstream o;
    std::string err;
    std::string scratch() { const int n = ntemp + nscratch++; if (nscratch > maxScratch) { maxScratch = nscratch; } return "t" + std::to_string(n); }
};

static const char* swz = "xyzw";

static std::string inputName(const Ctx& c, unsigned i)
{
    if (c.vp)
    {
        switch (i)
        {
        case VERT_ATTRIB_POS: return "vertex.position";
        case VERT_ATTRIB_WEIGHT: return "vertex.weight";
        case VERT_ATTRIB_NORMAL: return "vertex.normal";
        case VERT_ATTRIB_COLOR0: return "vertex.color";
        case VERT_ATTRIB_COLOR1: return "vertex.color.secondary";
        case VERT_ATTRIB_FOG: return "vertex.fogcoord";
        default: break;
        }
        if (i >= VERT_ATTRIB_TEX0 && i <= VERT_ATTRIB_TEX7) { return "vertex.texcoord[" + std::to_string(i - VERT_ATTRIB_TEX0) + "]"; }
        if (i >= VERT_ATTRIB_GENERIC0) { return "vertex.attrib[" + std::to_string(i - VERT_ATTRIB_GENERIC0) + "]"; }
        return "";
    }
    switch (i)
    {
    case VARYING_SLOT_POS: return "fragment.position";
    case VARYING_SLOT_COL0: return "fragment.color";
    case VARYING_SLOT_COL1: return "fragment.color.secondary";
    case VARYING_SLOT_FOGC: return "fragment.fogcoord";
    default: break;
    }
    if (i >= VARYING_SLOT_TEX0 && i <= VARYING_SLOT_TEX7) { return "fragment.texcoord[" + std::to_string(i - VARYING_SLOT_TEX0) + "]"; }
    if (i >= VARYING_SLOT_VAR0) { return "fragment.texcoord[" + std::to_string(c.varyingBase + i - VARYING_SLOT_VAR0) + "]"; }
    return "";
}

static std::string outputName(const Ctx& c, unsigned i)
{
    if (!c.vp)
    {
        if (i == FRAG_RESULT_COLOR || i == FRAG_RESULT_DATA0) { return "result.color"; }
        if (i == FRAG_RESULT_DEPTH) { return "result.depth"; }
        return "";
    }
    switch (i)
    {
    case VARYING_SLOT_POS: return "result.position";
    case VARYING_SLOT_COL0: return "result.color";
    case VARYING_SLOT_COL1: return "result.color.secondary";
    case VARYING_SLOT_BFC0: return "result.color.back";
    case VARYING_SLOT_BFC1: return "result.color.back.secondary";
    case VARYING_SLOT_FOGC: return "result.fogcoord";
    case VARYING_SLOT_PSIZ: return "result.pointsize";
    default: break;
    }
    if (i >= VARYING_SLOT_TEX0 && i <= VARYING_SLOT_TEX7) { return "result.texcoord[" + std::to_string(i - VARYING_SLOT_TEX0) + "]"; }
    if (i >= VARYING_SLOT_VAR0) { return "result.texcoord[" + std::to_string(c.varyingBase + i - VARYING_SLOT_VAR0) + "]"; }
    return "";
}

static std::string regName(Ctx& c, unsigned file, int index, bool rel)
{
    switch (file)
    {
    case PROGRAM_TEMPORARY: return "t" + std::to_string(index);
    case PROGRAM_INPUT: { std::string s = inputName(c, index); if (s.empty()) { c.err = "unsupported input " + std::to_string(index); } return s; }
    case PROGRAM_OUTPUT: { std::string s = outputName(c, index); if (s.empty()) { c.err = "unsupported output " + std::to_string(index); } return s; }
    case PROGRAM_STATE_VAR:
    case PROGRAM_CONSTANT:
    case PROGRAM_UNIFORM:
        if (rel) { if (!c.vp) { c.err = "relative addressing in a fragment program"; } return "c[A0.x + " + std::to_string(index) + "]"; }
        return "c[" + std::to_string(index) + "]";
    case PROGRAM_ADDRESS: return "A0";
    default: c.err = "unsupported register file " + std::to_string(file); return "";
    }
}

// source operand; partial negate / zero-one swizzles / abs go through a scratch temp
static std::string src(Ctx& c, const prog_src_register& s)
{
    std::string r = regName(c, s.File, s.Index, s.RelAddr);
    unsigned sw[4];
    bool special = false;
    for (int k = 0; k < 4; k++) { sw[k] = GET_SWZ(s.Swizzle, k); if (sw[k] > 3) { special = true; } }
    const unsigned neg = s.Negate & 0xF;
    if (special || (neg != 0 && neg != 0xF))
    {
        const std::string t = c.scratch();
        c.o << "SWZ " << t << ", " << r << ", ";
        for (int k = 0; k < 4; k++) { c.o << ((neg >> k) & 1 ? "-" : "") << (sw[k] == SWIZZLE_ZERO ? "0" : sw[k] == SWIZZLE_ONE ? "1" : std::string(1, swz[sw[k]])) << (k < 3 ? "," : ""); }
        c.o << ";\n";
        if (s.Abs) { c.o << "ABS " << t << ", " << t << ";\n"; }
        return t;
    }
    std::string out;
    if (s.Swizzle != SWIZZLE_NOOP) { out = r + "."; for (int k = 0; k < 4; k++) { out += swz[sw[k]]; } }
    else { out = r; }
    if (s.Abs) { const std::string t = c.scratch(); c.o << "ABS " << t << ", " << out << ";\n"; out = t; }
    if (neg == 0xF) { out = "-" + out; }
    return out;
}

static std::string dst(Ctx& c, const prog_dst_register& d)
{
    std::string r = regName(c, d.File, d.Index, d.RelAddr);
    if (d.WriteMask != WRITEMASK_XYZW) { r += "."; for (int k = 0; k < 4; k++) { if (d.WriteMask & (1 << k)) { r += swz[k]; } } }
    return r;
}

static void emit(Ctx& c, const char* op, bool sat, const std::string& d, const std::vector<std::string>& s)
{
    c.o << op << (sat ? "_SAT" : "") << " " << d;
    for (const auto& x : s) { c.o << ", " << x; }
    c.o << ";\n";
}

// x component of a scalar source (ARB scalar ops want an explicit component)
static std::string scal(const std::string& s)
{
    const auto dot = s.rfind('.');
    if (dot != std::string::npos && s.find(']', dot) == std::string::npos) { return s.substr(0, dot + 2); }
    return s + ".x";
}

static void inst(Ctx& c, const prog_instruction& in)
{
    c.nscratch = 0;
    const gl_inst_opcode op = in.Opcode;
    if (op == OPCODE_END || op == OPCODE_NOP) { return; }
    const int ns = _mesa_num_inst_src_regs(op);
    std::vector<std::string> s;
    for (int i = 0; i < ns; i++) { s.push_back(src(c, in.SrcReg[i])); }
    bool sat = in.SaturateMode == SATURATE_ZERO_ONE;
    const bool flow = op == OPCODE_IF || op == OPCODE_ELSE || op == OPCODE_ENDIF || op == OPCODE_BGNLOOP || op == OPCODE_ENDLOOP || op == OPCODE_BRK || op == OPCODE_CONT;
    std::string d = (op == OPCODE_KIL || op == OPCODE_KIL_NV || flow) ? "" : dst(c, in.DstReg);
    // the vertex program has no _SAT: clamp afterwards
    const bool vsat = sat && c.vp;
    if (vsat) { sat = false; }
    std::string dd = d;
    switch (op)
    {
    case OPCODE_ABS: case OPCODE_ADD: case OPCODE_DP3: case OPCODE_DP4: case OPCODE_DPH: case OPCODE_DST: case OPCODE_FLR: case OPCODE_FRC:
    case OPCODE_LIT: case OPCODE_MAD: case OPCODE_MAX: case OPCODE_MIN: case OPCODE_MOV: case OPCODE_MUL: case OPCODE_SGE: case OPCODE_SLT:
    case OPCODE_SUB: case OPCODE_XPD: case OPCODE_ARL:
        emit(c, _mesa_opcode_string(op), sat, dd, s);
        break;
    case OPCODE_RCP: case OPCODE_RSQ: case OPCODE_EX2: case OPCODE_LG2: case OPCODE_EXP: case OPCODE_LOG:
        emit(c, _mesa_opcode_string(op), sat, dd, { scal(s[0]) });
        break;
    case OPCODE_POW:
        emit(c, "POW", sat, dd, { scal(s[0]), scal(s[1]) });
        break;
    case OPCODE_SWZ:
        emit(c, "MOV", sat, dd, s);
        break;
    case OPCODE_SGT: emit(c, "SLT", sat, dd, { s[1], s[0] }); break;     // a > b  ==  b < a
    case OPCODE_SLE: emit(c, "SGE", sat, dd, { s[1], s[0] }); break;     // a <= b ==  b >= a
    case OPCODE_SEQ:
    case OPCODE_SNE:
    {
        const std::string t = c.scratch(), u = c.scratch();
        emit(c, "SGE", false, t, { s[0], s[1] });
        emit(c, "SGE", false, u, { s[1], s[0] });
        if (op == OPCODE_SEQ) { emit(c, "MUL", sat, dd, { t, u }); }
        else { emit(c, "MUL", false, t, { t, u }); emit(c, "ADD", sat, dd, { "-" + t, "1" }); }   // 1 - eq
        break;
    }
    case OPCODE_SSG:                                                         // sign: (0 < x) - (x < 0)
    {
        const std::string t = c.scratch(), u = c.scratch();
        emit(c, "SLT", false, t, { "0", s[0] });
        emit(c, "SLT", false, u, { s[0], "0" });
        emit(c, "ADD", sat, dd, { t, "-" + u });
        break;
    }
    case OPCODE_DP2:
    {
        const std::string t = c.scratch();
        emit(c, "MUL", false, t, { s[0], s[1] });
        emit(c, "ADD", sat, dd, { t + ".x", t + ".y" });
        break;
    }
    case OPCODE_TRUNC:                                                       // sign(x) * floor(|x|)
    {
        const std::string t = c.scratch(), u = c.scratch(), w = c.scratch();
        emit(c, "ABS", false, t, { s[0] });
        emit(c, "FLR", false, t, { t });
        emit(c, "SLT", false, u, { s[0], "0" });
        emit(c, "MAD", false, w, { u, "-2", "1" });                       // -1 or 1
        emit(c, "MUL", sat, dd, { t, w });
        break;
    }
    case OPCODE_CMP:                                                         // d = s0 < 0 ? s1 : s2
        if (!c.vp) { emit(c, "CMP", sat, dd, s); break; }
        {
            const std::string t = c.scratch(), u = c.scratch();
            emit(c, "SLT", false, t, { s[0], "0" });
            emit(c, "ADD", false, u, { s[1], "-" + s[2] });
            emit(c, "MAD", false, dd, { t, u, s[2] });
        }
        break;
    case OPCODE_LRP:                                                         // d = s0 * s1 + (1 - s0) * s2
        if (!c.vp) { emit(c, "LRP", sat, dd, s); break; }
        {
            const std::string t = c.scratch();
            emit(c, "ADD", false, t, { s[1], "-" + s[2] });
            emit(c, "MAD", false, dd, { s[0], t, s[2] });
        }
        break;
    case OPCODE_SIN:
    case OPCODE_COS:
        if (!c.vp) { emit(c, _mesa_opcode_string(op), sat, dd, { scal(s[0]) }); break; }
        {
            // range reduction to [-pi, pi), then y = B x + C x |x|, y = P (y |y| - y) + y (max error ~1e-3)
            const std::string t = c.scratch(), u = c.scratch();
            emit(c, "MAD", false, t, { scal(s[0]), "0.15915494", op == OPCODE_COS ? "0.75" : "0.5" });
            emit(c, "FRC", false, t, { t });
            emit(c, "MAD", false, t, { t, "6.2831853", "-3.1415927" });
            emit(c, "ABS", false, u, { t });
            emit(c, "MUL", false, u, { u, t });
            emit(c, "MUL", false, u, { u, "-0.40528473" });
            emit(c, "MAD", false, t, { t, "1.2732395", u });
            emit(c, "ABS", false, u, { t });
            emit(c, "MAD", false, u, { u, t, "-" + t });
            emit(c, "MAD", false, dd, { u, "0.225", t });
        }
        break;
    case OPCODE_KIL:
        if (c.vp) { c.err = "discard in a vertex shader"; break; }
        c.o << "KIL " << s[0] << ";\n";
        break;
    case OPCODE_KIL_NV:
        if (c.vp) { c.err = "discard in a vertex shader"; break; }
        c.o << "KIL -1;\n";
        break;
    case OPCODE_TEX:
    case OPCODE_TXP:
    case OPCODE_TXB:
    {
        if (c.vp) { c.err = "texture lookup in a vertex shader"; break; }
        const char* tgt = in.TexSrcTarget == TEXTURE_3D_INDEX ? "3D" : in.TexSrcTarget == TEXTURE_CUBE_INDEX ? "CUBE" : in.TexSrcTarget == TEXTURE_1D_INDEX ? "1D" : "2D";
        c.o << _mesa_opcode_string(op) << (sat ? "_SAT " : " ") << dd << ", " << s[0] << ", texture[" << in.TexSrcUnit << "], " << tgt << ";\n";
        break;
    }
    // run7 flow control (fragment processor only; JoyGPU extension of the ARB text, see lib/vsu/ArbFp.hpp)
    case OPCODE_IF:
        if (c.vp) { c.err = "flow control in a vertex shader"; break; }
        c.o << "IF " << scal(s[0]) << ";\n";
        break;
    case OPCODE_ELSE: case OPCODE_ENDIF: case OPCODE_BGNLOOP: case OPCODE_ENDLOOP: case OPCODE_BRK: case OPCODE_CONT:
        if (c.vp) { c.err = "flow control in a vertex shader"; break; }
        c.o << _mesa_opcode_string(op) << ";\n";
        break;
    default:
        c.err = std::string("unsupported instruction ") + _mesa_opcode_string(op) + " (flow control / derivatives need the fragment processor)";
        break;
    }
    if (vsat) { c.o << "MAX " << d << ", " << d << ", 0;\nMIN " << d << ", " << d << ", 1;\n"; }
}

static std::string fmt(float f) { std::ostringstream s; s.precision(9); s << f; std::string r = s.str(); return r; }

} // namespace arb

ArbResult arb_from_program(const gl_program* p, bool vp, int varyingBase)
{
    ArbResult res;
    res.varyingBase = varyingBase;
    arb::Ctx c;
    c.p = p; c.vp = vp; c.varyingBase = varyingBase; c.ntemp = p->NumTemporaries;
    std::ostringstream body;
    for (unsigned i = 0; i < p->NumInstructions && c.err.empty(); i++) { arb::inst(c, p->Instructions[i]); }
    if (!c.err.empty()) { res.error = c.err; return res; }
    std::ostringstream o;
    o << (vp ? "!!ARBvp1.0\n" : "!!ARBfp1.0\n");
    const int nt = c.ntemp + c.maxScratch;
    if (nt) { o << "TEMP "; for (int i = 0; i < nt; i++) { o << "t" << i << (i + 1 < nt ? ", " : ";\n"); } }
    if (p->NumAddressRegs) { o << "ADDRESS A0;\n"; }
    const gl_program_parameter_list* pl = p->Parameters;
    if (pl && pl->NumParameters)
    {
        o << "PARAM c[" << pl->NumParameters << "] = { ";
        for (unsigned i = 0; i < pl->NumParameters; i++)
        {
            const gl_program_parameter& pp = pl->Parameters[i];
            if (i) { o << ", "; }
            switch (pp.Type)
            {
            case PROGRAM_STATE_VAR: { char* s = _mesa_program_state_string(pp.StateIndexes); o << s; free(s); break; }
            case PROGRAM_CONSTANT:
            {
                const gl_constant_value* v = pl->ParameterValues[i];
                o << "{ " << arb::fmt(v[0].f) << ", " << arb::fmt(v[1].f) << ", " << arb::fmt(v[2].f) << ", " << arb::fmt(v[3].f) << " }";
                break;
            }
            case PROGRAM_UNIFORM: o << "program.local[" << i << "]"; break;
            default: o << "{ 0, 0, 0, 0 }"; break;      // samplers: compile time only
            }
            if (pp.Type == PROGRAM_UNIFORM || pp.Type == PROGRAM_SAMPLER)
            {
                if (res.uniforms.empty() || res.uniforms.back().name != (pp.Name ? pp.Name : "")) { res.uniforms.push_back({ pp.Name ? pp.Name : "", (int)i, (int)pp.Size, pp.Type == PROGRAM_SAMPLER }); }
                else { res.uniforms.back().size += 4; }
            }
        }
        o << " };\n";
    }
    o << c.o.str() << "END\n";
    res.text = o.str();
    return res;
}

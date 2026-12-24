// JoyGPU GLSL 1.10 front end: compile + link a vertex / fragment shader pair to ARB program text (Mesa 10.6.9 GLSL + ir_to_mesa).
#include <getopt.h>
#include "ast.h"
#include "glsl_parser_extras.h"
#include "ir_optimization.h"
#include "program.h"
#include "program/hash_table.h"
#include "loop_analysis.h"
#include "standalone_scaffolding.h"
#include "glsl_api.h"
#include <cstring>
#include <mutex>
extern bool lower_and_emit(struct gl_context* ctx, struct gl_shader_program* prog, unsigned stage, ArbResult& out);
static int glsl_version = 110;
static void
initialize_context(struct gl_context *ctx, gl_api api)
{
   initialize_context_to_defaults(ctx, api);

   /* The standalone compiler needs to claim support for almost
    * everything in order to compile the built-in functions.
    */
   ctx->Const.GLSLVersion = glsl_version;
   ctx->Extensions.ARB_ES3_compatibility = true;
   ctx->Const.MaxComputeWorkGroupCount[0] = 65535;
   ctx->Const.MaxComputeWorkGroupCount[1] = 65535;
   ctx->Const.MaxComputeWorkGroupCount[2] = 65535;
   ctx->Const.MaxComputeWorkGroupSize[0] = 1024;
   ctx->Const.MaxComputeWorkGroupSize[1] = 1024;
   ctx->Const.MaxComputeWorkGroupSize[2] = 64;
   ctx->Const.MaxComputeWorkGroupInvocations = 1024;
   ctx->Const.Program[MESA_SHADER_COMPUTE].MaxTextureImageUnits = 16;
   ctx->Const.Program[MESA_SHADER_COMPUTE].MaxUniformComponents = 1024;
   ctx->Const.Program[MESA_SHADER_COMPUTE].MaxInputComponents = 0; /* not used */
   ctx->Const.Program[MESA_SHADER_COMPUTE].MaxOutputComponents = 0; /* not used */

   switch (ctx->Const.GLSLVersion) {
   case 100:
      ctx->Const.MaxClipPlanes = 0;
      ctx->Const.MaxCombinedTextureImageUnits = 8;
      ctx->Const.MaxDrawBuffers = 2;
      ctx->Const.MinProgramTexelOffset = 0;
      ctx->Const.MaxProgramTexelOffset = 0;
      ctx->Const.MaxLights = 0;
      ctx->Const.MaxTextureCoordUnits = 0;
      ctx->Const.MaxTextureUnits = 8;

      ctx->Const.Program[MESA_SHADER_VERTEX].MaxAttribs = 8;
      ctx->Const.Program[MESA_SHADER_VERTEX].MaxTextureImageUnits = 0;
      ctx->Const.Program[MESA_SHADER_VERTEX].MaxUniformComponents = 128 * 4;
      ctx->Const.Program[MESA_SHADER_VERTEX].MaxInputComponents = 0; /* not used */
      ctx->Const.Program[MESA_SHADER_VERTEX].MaxOutputComponents = 32;

      ctx->Const.Program[MESA_SHADER_FRAGMENT].MaxTextureImageUnits =
         ctx->Const.MaxCombinedTextureImageUnits;
      ctx->Const.Program[MESA_SHADER_FRAGMENT].MaxUniformComponents = 16 * 4;
      ctx->Const.Program[MESA_SHADER_FRAGMENT].MaxInputComponents =
         ctx->Const.Program[MESA_SHADER_VERTEX].MaxOutputComponents;
      ctx->Const.Program[MESA_SHADER_FRAGMENT].MaxOutputComponents = 0; /* not used */

      ctx->Const.MaxVarying = ctx->Const.Program[MESA_SHADER_VERTEX].MaxOutputComponents / 4;
      break;
   case 110:
   case 120:
      ctx->Const.MaxClipPlanes = 6;
      ctx->Const.MaxCombinedTextureImageUnits = 2;
      ctx->Const.MaxDrawBuffers = 1;
      ctx->Const.MinProgramTexelOffset = 0;
      ctx->Const.MaxProgramTexelOffset = 0;
      ctx->Const.MaxLights = 8;
      ctx->Const.MaxTextureCoordUnits = 2;
      ctx->Const.MaxTextureUnits = 2;

      ctx->Const.Program[MESA_SHADER_VERTEX].MaxAttribs = 16;
      ctx->Const.Program[MESA_SHADER_VERTEX].MaxTextureImageUnits = 0;
      ctx->Const.Program[MESA_SHADER_VERTEX].MaxUniformComponents = 512;
      ctx->Const.Program[MESA_SHADER_VERTEX].MaxInputComponents = 0; /* not used */
      ctx->Const.Program[MESA_SHADER_VERTEX].MaxOutputComponents = 32;

      ctx->Const.Program[MESA_SHADER_FRAGMENT].MaxTextureImageUnits =
         ctx->Const.MaxCombinedTextureImageUnits;
      ctx->Const.Program[MESA_SHADER_FRAGMENT].MaxUniformComponents = 64;
      ctx->Const.Program[MESA_SHADER_FRAGMENT].MaxInputComponents =
         ctx->Const.Program[MESA_SHADER_VERTEX].MaxOutputComponents;
      ctx->Const.Program[MESA_SHADER_FRAGMENT].MaxOutputComponents = 0; /* not used */

      ctx->Const.MaxVarying = ctx->Const.Program[MESA_SHADER_VERTEX].MaxOutputComponents / 4;
      break;
      ctx->Const.Program[MESA_SHADER_VERTEX].MaxUniformComponents = 4096;
      ctx->Const.Program[MESA_SHADER_FRAGMENT].MaxUniformComponents = 4096;
      ctx->Const.Program[MESA_SHADER_VERTEX].MaxOutputComponents = 64; ctx->Const.Program[MESA_SHADER_FRAGMENT].MaxInputComponents = 64; ctx->Const.MaxVarying = 16;
      break;
   case 130:
   case 140:
      ctx->Const.MaxClipPlanes = 8;
      ctx->Const.MaxCombinedTextureImageUnits = 16;
      ctx->Const.MaxDrawBuffers = 8;
      ctx->Const.MinProgramTexelOffset = -8;
      ctx->Const.MaxProgramTexelOffset = 7;
      ctx->Const.MaxLights = 8;
      ctx->Const.MaxTextureCoordUnits = 8;
      ctx->Const.MaxTextureUnits = 2;

      ctx->Const.Program[MESA_SHADER_VERTEX].MaxAttribs = 16;
      ctx->Const.Program[MESA_SHADER_VERTEX].MaxTextureImageUnits = 16;
      ctx->Const.Program[MESA_SHADER_VERTEX].MaxUniformComponents = 1024;
      ctx->Const.Program[MESA_SHADER_VERTEX].MaxInputComponents = 0; /* not used */
      ctx->Const.Program[MESA_SHADER_VERTEX].MaxOutputComponents = 64;

      ctx->Const.Program[MESA_SHADER_FRAGMENT].MaxTextureImageUnits = 16;
      ctx->Const.Program[MESA_SHADER_FRAGMENT].MaxUniformComponents = 1024;
      ctx->Const.Program[MESA_SHADER_FRAGMENT].MaxInputComponents =
         ctx->Const.Program[MESA_SHADER_VERTEX].MaxOutputComponents;
      ctx->Const.Program[MESA_SHADER_FRAGMENT].MaxOutputComponents = 0; /* not used */

      ctx->Const.MaxVarying = ctx->Const.Program[MESA_SHADER_VERTEX].MaxOutputComponents / 4;
      break;
   case 150:
   case 330:
      ctx->Const.MaxClipPlanes = 8;
      ctx->Const.MaxDrawBuffers = 8;
      ctx->Const.MinProgramTexelOffset = -8;
      ctx->Const.MaxProgramTexelOffset = 7;
      ctx->Const.MaxLights = 8;
      ctx->Const.MaxTextureCoordUnits = 8;
      ctx->Const.MaxTextureUnits = 2;

      ctx->Const.Program[MESA_SHADER_VERTEX].MaxAttribs = 16;
      ctx->Const.Program[MESA_SHADER_VERTEX].MaxTextureImageUnits = 16;
      ctx->Const.Program[MESA_SHADER_VERTEX].MaxUniformComponents = 1024;
      ctx->Const.Program[MESA_SHADER_VERTEX].MaxInputComponents = 0; /* not used */
      ctx->Const.Program[MESA_SHADER_VERTEX].MaxOutputComponents = 64;

      ctx->Const.Program[MESA_SHADER_GEOMETRY].MaxTextureImageUnits = 16;
      ctx->Const.Program[MESA_SHADER_GEOMETRY].MaxUniformComponents = 1024;
      ctx->Const.Program[MESA_SHADER_GEOMETRY].MaxInputComponents =
         ctx->Const.Program[MESA_SHADER_VERTEX].MaxOutputComponents;
      ctx->Const.Program[MESA_SHADER_GEOMETRY].MaxOutputComponents = 128;

      ctx->Const.Program[MESA_SHADER_FRAGMENT].MaxTextureImageUnits = 16;
      ctx->Const.Program[MESA_SHADER_FRAGMENT].MaxUniformComponents = 1024;
      ctx->Const.Program[MESA_SHADER_FRAGMENT].MaxInputComponents =
         ctx->Const.Program[MESA_SHADER_GEOMETRY].MaxOutputComponents;
      ctx->Const.Program[MESA_SHADER_FRAGMENT].MaxOutputComponents = 0; /* not used */

      ctx->Const.MaxCombinedTextureImageUnits =
         ctx->Const.Program[MESA_SHADER_VERTEX].MaxTextureImageUnits
         + ctx->Const.Program[MESA_SHADER_GEOMETRY].MaxTextureImageUnits
         + ctx->Const.Program[MESA_SHADER_FRAGMENT].MaxTextureImageUnits;

      ctx->Const.MaxGeometryOutputVertices = 256;
      ctx->Const.MaxGeometryTotalOutputComponents = 1024;

      ctx->Const.MaxVarying = 60 / 4;
      break;
   case 300:
      ctx->Const.MaxClipPlanes = 8;
      ctx->Const.MaxCombinedTextureImageUnits = 32;
      ctx->Const.MaxDrawBuffers = 4;
      ctx->Const.MinProgramTexelOffset = -8;
      ctx->Const.MaxProgramTexelOffset = 7;
      ctx->Const.MaxLights = 0;
      ctx->Const.MaxTextureCoordUnits = 0;
      ctx->Const.MaxTextureUnits = 0;

      ctx->Const.Program[MESA_SHADER_VERTEX].MaxAttribs = 16;
      ctx->Const.Program[MESA_SHADER_VERTEX].MaxTextureImageUnits = 16;
      ctx->Const.Program[MESA_SHADER_VERTEX].MaxUniformComponents = 1024;
      ctx->Const.Program[MESA_SHADER_VERTEX].MaxInputComponents = 0; /* not used */
      ctx->Const.Program[MESA_SHADER_VERTEX].MaxOutputComponents = 16 * 4;

      ctx->Const.Program[MESA_SHADER_FRAGMENT].MaxTextureImageUnits = 16;
      ctx->Const.Program[MESA_SHADER_FRAGMENT].MaxUniformComponents = 224;
      ctx->Const.Program[MESA_SHADER_FRAGMENT].MaxInputComponents = 15 * 4;
      ctx->Const.Program[MESA_SHADER_FRAGMENT].MaxOutputComponents = 0; /* not used */

      ctx->Const.MaxVarying = ctx->Const.Program[MESA_SHADER_FRAGMENT].MaxInputComponents / 4;
      break;
   }

   ctx->Const.GenerateTemporaryNames = true;
   ctx->Driver.NewShader = _mesa_new_shader;
}

static std::mutex g_lock;
bool glsl_compile_only(int type, const char* src, std::string& log)
{
    std::vector<std::pair<std::string, int>> none; GlslLinkResult r;
    const bool ok = glsl_link(type == 0 ? src : nullptr, type == 1 ? src : nullptr, none, r, true);
    log = r.log; return ok;
}
bool glsl_link(const char* vs, const char* fs, const std::vector<std::pair<std::string, int>>& bindings, GlslLinkResult& out, bool compileOnly)
{
    std::lock_guard<std::mutex> lk(g_lock);
    static struct gl_context local_ctx; static bool init = false;
    struct gl_context* ctx = &local_ctx;
    if (!init)
    {
        initialize_context(ctx, API_OPENGL_COMPAT);
        for (int st = 0; st < MESA_SHADER_STAGES; st++) { ctx->Const.Program[st].MaxUniformComponents = 4096; ctx->Const.Program[st].MaxCombinedUniformComponents = 8192; }
        // run7: the VSU programs have no flow control: vertex ifs become conditional assignments, loops are unrolled.
        // The fragment processor (JgFp JMP / BRF) runs IF / ELSE / ENDIF / BGNLOOP / ENDLOOP / BRK / CONT.
        ctx->Const.ShaderCompilerOptions[MESA_SHADER_VERTEX].MaxIfDepth = 0;
        ctx->Const.ShaderCompilerOptions[MESA_SHADER_VERTEX].EmitNoLoops = true;
        ctx->Const.ShaderCompilerOptions[MESA_SHADER_VERTEX].EmitNoCont = true;
        ctx->Const.ShaderCompilerOptions[MESA_SHADER_FRAGMENT].MaxIfDepth = 64;
        ctx->Const.ShaderCompilerOptions[MESA_SHADER_FRAGMENT].EmitNoLoops = false;
        ctx->Const.ShaderCompilerOptions[MESA_SHADER_FRAGMENT].EmitNoCont = false;
        ctx->Const.ShaderCompilerOptions[MESA_SHADER_FRAGMENT].MaxUnrollIterations = 8;
        ctx->Const.Program[MESA_SHADER_VERTEX].MaxOutputComponents = 64; ctx->Const.Program[MESA_SHADER_FRAGMENT].MaxInputComponents = 64; ctx->Const.MaxVarying = 16;
        init = true;
    }
    struct gl_shader_program* prog = rzalloc(NULL, struct gl_shader_program);
    prog->InfoLog = ralloc_strdup(prog, "");
    prog->AttributeBindings = new string_to_uint_map;
    prog->FragDataBindings = new string_to_uint_map;
    prog->FragDataIndexBindings = new string_to_uint_map;
    for (auto& b : bindings) { prog->AttributeBindings->put(b.second + VERT_ATTRIB_GENERIC0, b.first.c_str()); }
    bool ok = true;
    const char* srcs[2] = { vs, fs };
    for (int k = 0; k < 2 && ok; k++)
    {
        if (!srcs[k]) { continue; }
        prog->Shaders = reralloc(prog, prog->Shaders, struct gl_shader*, prog->NumShaders + 1);
        struct gl_shader* sh = rzalloc(prog, gl_shader);
        prog->Shaders[prog->NumShaders++] = sh;
        sh->Type = k ? GL_FRAGMENT_SHADER : GL_VERTEX_SHADER;
        sh->Stage = _mesa_shader_enum_to_shader_stage(sh->Type);
        sh->Source = ralloc_strdup(sh, srcs[k]);
        _mesa_glsl_compile_shader(ctx, sh, false, false);
        if (sh->InfoLog && *sh->InfoLog) { out.log += sh->InfoLog; }
        if (!sh->CompileStatus) { ok = false; }
    }
    if (ok && !compileOnly)
    {
        _mesa_clear_shader_program_data(prog);
        link_shaders(ctx, prog);
        if (prog->InfoLog && *prog->InfoLog) { out.log += prog->InfoLog; }
        ok = prog->LinkStatus;
        if (ok && prog->_LinkedShaders[MESA_SHADER_VERTEX]) { out.hasVp = true; ok = lower_and_emit(ctx, prog, MESA_SHADER_VERTEX, out.vp); if (!ok) { out.log += "vertex shader: " + out.vp.error + "\n"; } }
        if (ok && prog->_LinkedShaders[MESA_SHADER_FRAGMENT]) { out.hasFp = true; ok = lower_and_emit(ctx, prog, MESA_SHADER_FRAGMENT, out.fp); if (!ok) { out.log += "fragment shader: " + out.fp.error + "\n"; } }
        if (ok)
        {
            // active attributes: generic inputs of the linked vertex shader
            struct gl_shader* v = prog->_LinkedShaders[MESA_SHADER_VERTEX];
            if (v)
            {
                foreach_in_list(ir_instruction, node, v->ir)
                {
                    ir_variable* var = node->as_variable();
                    if (var && var->data.mode == ir_var_shader_in && var->data.location >= (int)VERT_ATTRIB_GENERIC0) { out.attribs.push_back({ var->name, var->data.location - (int)VERT_ATTRIB_GENERIC0 }); }
                }
            }
        }
    }
    for (unsigned i = 0; i < MESA_SHADER_STAGES; i++) { ralloc_free(prog->_LinkedShaders[i]); }
    delete prog->AttributeBindings; delete prog->FragDataBindings; delete prog->FragDataIndexBindings;
    ralloc_free(prog);
    return ok;
}

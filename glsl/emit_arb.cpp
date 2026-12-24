#include "../mesa/program/ir_to_mesa.cpp"
#include "../mesa/program/prog_print.h"
#include "arb_emit.cpp"
bool lower_and_emit(struct gl_context *ctx, struct gl_shader_program *whole_program, unsigned i, ArbResult& out)
{
   static struct gl_pipeline_object pipe_dummy; if (!ctx->_Shader) { memset(&pipe_dummy, 0, sizeof(pipe_dummy)); ctx->_Shader = &pipe_dummy; }
   ctx->Driver.NewProgram = _mesa_new_program;
   exec_list *ir = whole_program->_LinkedShaders[i]->ir;
   const struct gl_shader_compiler_options *options = &ctx->Const.ShaderCompilerOptions[i];
   bool progress;
   do {
      progress = false;
      do_mat_op_to_vec(ir);
      lower_instructions(ir, (MOD_TO_FLOOR | DIV_TO_MUL_RCP | EXP_TO_EXP2 | LOG_TO_LOG2 | INT_DIV_TO_MUL_RCP | ((options->EmitNoPow) ? POW_TO_EXP2 : 0)));
      progress = do_lower_jumps(ir, true, true, options->EmitNoMainReturn, options->EmitNoCont, options->EmitNoLoops) || progress;
      progress = do_common_optimization(ir, true, true, options, ctx->Const.NativeIntegers) || progress;
      progress = lower_quadop_vector(ir, true) || progress;
      if (options->MaxIfDepth == 0) progress = lower_discard(ir) || progress;
      progress = lower_if_to_cond_assign(ir, options->MaxIfDepth) || progress;
      progress = lower_noise(ir) || progress;
      progress = lower_variable_index_to_cond_assign(ir, true, true, true, true) || progress;
      progress = do_vec_index_to_cond_assign(ir) || progress;
      progress = lower_vector_insert(ir, true) || progress;
   } while (progress);
   struct gl_program *p = get_mesa_program(ctx, whole_program, whole_program->_LinkedShaders[i]);
   if (!p) { out.error = "ir_to_mesa failed"; return false; }
   out = arb_from_program(p, i == MESA_SHADER_VERTEX, 2);
   return out.error.empty();
}

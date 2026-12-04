// Lean compiler output
// Module: Project.LWE
// Imports: public import Init public meta import Init public import Project.ProjectLib public import Project.Uniform public import Project.Negligible public import Project.PKE public import Project.GroupFamily public import Project.MatrixEncoding public import Project.DiscreteGaussian
#include <lean/lean.h>
#if defined(__clang__)
#pragma clang diagnostic ignored "-Wunused-parameter"
#pragma clang diagnostic ignored "-Wunused-label"
#elif defined(__GNUC__) && !defined(__CLANG__)
#pragma GCC diagnostic ignored "-Wunused-parameter"
#pragma GCC diagnostic ignored "-Wunused-label"
#pragma GCC diagnostic ignored "-Wunused-but-set-variable"
#endif
#ifdef __cplusplus
extern "C" {
#endif
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_cs292_x2dlean_Project_ProjectLib(uint8_t builtin);
lean_object* initialize_cs292_x2dlean_Project_Uniform(uint8_t builtin);
lean_object* initialize_cs292_x2dlean_Project_Negligible(uint8_t builtin);
lean_object* initialize_cs292_x2dlean_Project_PKE(uint8_t builtin);
lean_object* initialize_cs292_x2dlean_Project_GroupFamily(uint8_t builtin);
lean_object* initialize_cs292_x2dlean_Project_MatrixEncoding(uint8_t builtin);
lean_object* initialize_cs292_x2dlean_Project_DiscreteGaussian(uint8_t builtin);
void lean_initialize();
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_cs292_x2dlean_Project_LWE(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
lean_initialize();
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_cs292_x2dlean_Project_ProjectLib(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_cs292_x2dlean_Project_Uniform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_cs292_x2dlean_Project_Negligible(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_cs292_x2dlean_Project_PKE(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_cs292_x2dlean_Project_GroupFamily(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_cs292_x2dlean_Project_MatrixEncoding(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_cs292_x2dlean_Project_DiscreteGaussian(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif

// Lean compiler output
// Module: Project.BitVec_Basic
// Imports: public import Init public meta import Init public import Project.ProjectLib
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
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_nat_mod(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_cs292_x2dlean_BitVec_toBoolList(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_cs292_x2dlean_BitVec_toBoolList___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_cs292_x2dlean_BitVec_toBoolList(lean_object* v_n_1_, lean_object* v_v_2_){
_start:
{
lean_object* v_zero_3_; uint8_t v_isZero_4_; 
v_zero_3_ = lean_unsigned_to_nat(0u);
v_isZero_4_ = lean_nat_dec_eq(v_n_1_, v_zero_3_);
if (v_isZero_4_ == 1)
{
lean_object* v___x_5_; 
v___x_5_ = lean_box(0);
return v___x_5_;
}
else
{
lean_object* v_one_6_; lean_object* v_n_7_; uint8_t v___y_9_; lean_object* v___x_14_; lean_object* v___x_15_; uint8_t v___x_16_; 
v_one_6_ = lean_unsigned_to_nat(1u);
v_n_7_ = lean_nat_sub(v_n_1_, v_one_6_);
v___x_14_ = lean_unsigned_to_nat(2u);
v___x_15_ = lean_nat_mod(v_v_2_, v___x_14_);
v___x_16_ = lean_nat_dec_eq(v___x_15_, v_zero_3_);
lean_dec(v___x_15_);
if (v___x_16_ == 0)
{
uint8_t v___x_17_; 
v___x_17_ = 1;
v___y_9_ = v___x_17_;
goto v___jp_8_;
}
else
{
v___y_9_ = v_isZero_4_;
goto v___jp_8_;
}
v___jp_8_:
{
lean_object* v_nv_10_; lean_object* v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; 
v_nv_10_ = lean_nat_shiftr(v_v_2_, v_one_6_);
v___x_11_ = lp_cs292_x2dlean_BitVec_toBoolList(v_n_7_, v_nv_10_);
lean_dec(v_nv_10_);
lean_dec(v_n_7_);
v___x_12_ = lean_box(v___y_9_);
v___x_13_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_13_, 0, v___x_12_);
lean_ctor_set(v___x_13_, 1, v___x_11_);
return v___x_13_;
}
}
}
}
LEAN_EXPORT lean_object* lp_cs292_x2dlean_BitVec_toBoolList___boxed(lean_object* v_n_18_, lean_object* v_v_19_){
_start:
{
lean_object* v_res_20_; 
v_res_20_ = lp_cs292_x2dlean_BitVec_toBoolList(v_n_18_, v_v_19_);
lean_dec(v_v_19_);
lean_dec(v_n_18_);
return v_res_20_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_cs292_x2dlean_Project_ProjectLib(uint8_t builtin);
void lean_initialize();
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_cs292_x2dlean_Project_BitVec__Basic(uint8_t builtin) {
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
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif

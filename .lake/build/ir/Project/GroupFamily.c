// Lean compiler output
// Module: Project.GroupFamily
// Imports: public import Init public meta import Init public import Project.ProjectLib public import Project.Uniform public import Project.Negligible public import Project.PKE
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
lean_object* lp_mathlib_DivInvOneMonoid_toInvOneClass___redArg(lean_object*);
uint8_t lp_mathlib_Finset_decidableExistsAndFinset___redArg(lean_object*, lean_object*);
lean_object* lp_mathlib_Multiset_filter___redArg(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_cs292_x2dlean_GroupFamily_nonTrivElts___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_cs292_x2dlean_GroupFamily_nonTrivElts___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_cs292_x2dlean_GroupFamily_nonTrivElts___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_cs292_x2dlean_GroupFamily_nonTrivElts___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_cs292_x2dlean_GroupFamily_nonTrivElts___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_cs292_x2dlean_GroupFamily_nonTrivElts___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_cs292_x2dlean_GroupFamily_nonTrivElts(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_cs292_x2dlean_GroupFamily_nonTrivElts___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_cs292_x2dlean_GroupFamily_nonTrivElts___redArg___lam__0(lean_object* v_inst_1_, lean_object* v_a_2_, lean_object* v_toOne_3_, lean_object* v_a_4_){
_start:
{
lean_object* v___x_5_; lean_object* v___x_6_; uint8_t v___x_7_; 
lean_inc_ref(v_inst_1_);
lean_inc(v_a_4_);
v___x_5_ = lean_apply_2(v_inst_1_, v_a_4_, v_a_2_);
v___x_6_ = lean_apply_2(v_inst_1_, v_a_4_, v_toOne_3_);
v___x_7_ = lean_unbox(v___x_6_);
if (v___x_7_ == 0)
{
uint8_t v___x_8_; 
v___x_8_ = lean_unbox(v___x_5_);
return v___x_8_;
}
else
{
uint8_t v___x_9_; 
v___x_9_ = 0;
return v___x_9_;
}
}
}
LEAN_EXPORT lean_object* lp_cs292_x2dlean_GroupFamily_nonTrivElts___redArg___lam__0___boxed(lean_object* v_inst_10_, lean_object* v_a_11_, lean_object* v_toOne_12_, lean_object* v_a_13_){
_start:
{
uint8_t v_res_14_; lean_object* v_r_15_; 
v_res_14_ = lp_cs292_x2dlean_GroupFamily_nonTrivElts___redArg___lam__0(v_inst_10_, v_a_11_, v_toOne_12_, v_a_13_);
v_r_15_ = lean_box(v_res_14_);
return v_r_15_;
}
}
LEAN_EXPORT uint8_t lp_cs292_x2dlean_GroupFamily_nonTrivElts___redArg___lam__1(lean_object* v_inst_16_, lean_object* v_toOne_17_, lean_object* v_inst_18_, lean_object* v_a_19_){
_start:
{
lean_object* v___f_20_; uint8_t v___x_21_; 
v___f_20_ = lean_alloc_closure((void*)(lp_cs292_x2dlean_GroupFamily_nonTrivElts___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_20_, 0, v_inst_16_);
lean_closure_set(v___f_20_, 1, v_a_19_);
lean_closure_set(v___f_20_, 2, v_toOne_17_);
v___x_21_ = lp_mathlib_Finset_decidableExistsAndFinset___redArg(v_inst_18_, v___f_20_);
return v___x_21_;
}
}
LEAN_EXPORT lean_object* lp_cs292_x2dlean_GroupFamily_nonTrivElts___redArg___lam__1___boxed(lean_object* v_inst_22_, lean_object* v_toOne_23_, lean_object* v_inst_24_, lean_object* v_a_25_){
_start:
{
uint8_t v_res_26_; lean_object* v_r_27_; 
v_res_26_ = lp_cs292_x2dlean_GroupFamily_nonTrivElts___redArg___lam__1(v_inst_22_, v_toOne_23_, v_inst_24_, v_a_25_);
v_r_27_ = lean_box(v_res_26_);
return v_r_27_;
}
}
LEAN_EXPORT lean_object* lp_cs292_x2dlean_GroupFamily_nonTrivElts___redArg(lean_object* v_inst_28_, lean_object* v_inst_29_, lean_object* v_inst_30_){
_start:
{
lean_object* v___x_31_; lean_object* v_toOne_32_; lean_object* v___f_33_; lean_object* v___x_34_; 
v___x_31_ = lp_mathlib_DivInvOneMonoid_toInvOneClass___redArg(v_inst_29_);
v_toOne_32_ = lean_ctor_get(v___x_31_, 0);
lean_inc(v_toOne_32_);
lean_dec_ref(v___x_31_);
lean_inc(v_inst_30_);
v___f_33_ = lean_alloc_closure((void*)(lp_cs292_x2dlean_GroupFamily_nonTrivElts___redArg___lam__1___boxed), 4, 3);
lean_closure_set(v___f_33_, 0, v_inst_28_);
lean_closure_set(v___f_33_, 1, v_toOne_32_);
lean_closure_set(v___f_33_, 2, v_inst_30_);
v___x_34_ = lp_mathlib_Multiset_filter___redArg(v___f_33_, v_inst_30_);
return v___x_34_;
}
}
LEAN_EXPORT lean_object* lp_cs292_x2dlean_GroupFamily_nonTrivElts___redArg___boxed(lean_object* v_inst_35_, lean_object* v_inst_36_, lean_object* v_inst_37_){
_start:
{
lean_object* v_res_38_; 
v_res_38_ = lp_cs292_x2dlean_GroupFamily_nonTrivElts___redArg(v_inst_35_, v_inst_36_, v_inst_37_);
lean_dec_ref(v_inst_36_);
return v_res_38_;
}
}
LEAN_EXPORT lean_object* lp_cs292_x2dlean_GroupFamily_nonTrivElts(lean_object* v_G_39_, lean_object* v_inst_40_, lean_object* v_inst_41_, lean_object* v_inst_42_){
_start:
{
lean_object* v___x_43_; 
v___x_43_ = lp_cs292_x2dlean_GroupFamily_nonTrivElts___redArg(v_inst_40_, v_inst_41_, v_inst_42_);
return v___x_43_;
}
}
LEAN_EXPORT lean_object* lp_cs292_x2dlean_GroupFamily_nonTrivElts___boxed(lean_object* v_G_44_, lean_object* v_inst_45_, lean_object* v_inst_46_, lean_object* v_inst_47_){
_start:
{
lean_object* v_res_48_; 
v_res_48_ = lp_cs292_x2dlean_GroupFamily_nonTrivElts(v_G_44_, v_inst_45_, v_inst_46_, v_inst_47_);
lean_dec_ref(v_inst_46_);
return v_res_48_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_cs292_x2dlean_Project_ProjectLib(uint8_t builtin);
lean_object* initialize_cs292_x2dlean_Project_Uniform(uint8_t builtin);
lean_object* initialize_cs292_x2dlean_Project_Negligible(uint8_t builtin);
lean_object* initialize_cs292_x2dlean_Project_PKE(uint8_t builtin);
void lean_initialize();
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_cs292_x2dlean_Project_GroupFamily(uint8_t builtin) {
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
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif

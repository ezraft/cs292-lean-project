// Lean compiler output
// Module: Project.DiscreteGaussian
// Imports: public import Init public meta import Init public import Project.ProjectLib public import Project.Uniform public import Project.Negligible public import Project.MatrixEncoding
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
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* lean_sorry(uint8_t);
static const lean_string_object lp_cs292_x2dlean_DiscreteGaussian___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Project"};
static const lean_object* lp_cs292_x2dlean_DiscreteGaussian___closed__0 = (const lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__0_value;
static const lean_ctor_object lp_cs292_x2dlean_DiscreteGaussian___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__0_value),LEAN_SCALAR_PTR_LITERAL(175, 106, 241, 167, 117, 154, 190, 43)}};
static const lean_object* lp_cs292_x2dlean_DiscreteGaussian___closed__1 = (const lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__1_value;
static const lean_string_object lp_cs292_x2dlean_DiscreteGaussian___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "DiscreteGaussian"};
static const lean_object* lp_cs292_x2dlean_DiscreteGaussian___closed__2 = (const lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__2_value;
static const lean_ctor_object lp_cs292_x2dlean_DiscreteGaussian___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__1_value),((lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__2_value),LEAN_SCALAR_PTR_LITERAL(0, 46, 193, 170, 165, 252, 83, 118)}};
static const lean_object* lp_cs292_x2dlean_DiscreteGaussian___closed__3 = (const lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__3_value;
static const lean_ctor_object lp_cs292_x2dlean_DiscreteGaussian___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__3_value),((lean_object*)(((size_t)(28) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(161, 80, 102, 12, 16, 191, 187, 190)}};
static const lean_object* lp_cs292_x2dlean_DiscreteGaussian___closed__4 = (const lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__4_value;
static const lean_ctor_object lp_cs292_x2dlean_DiscreteGaussian___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__4_value),((lean_object*)(((size_t)(2) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(124, 237, 53, 150, 101, 129, 133, 240)}};
static const lean_object* lp_cs292_x2dlean_DiscreteGaussian___closed__5 = (const lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__5_value;
static const lean_ctor_object lp_cs292_x2dlean_DiscreteGaussian___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__5_value),((lean_object*)(((size_t)(28) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(181, 146, 66, 205, 200, 100, 183, 35)}};
static const lean_object* lp_cs292_x2dlean_DiscreteGaussian___closed__6 = (const lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__6_value;
static const lean_ctor_object lp_cs292_x2dlean_DiscreteGaussian___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__6_value),((lean_object*)(((size_t)(7) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(26, 72, 133, 20, 244, 5, 59, 172)}};
static const lean_object* lp_cs292_x2dlean_DiscreteGaussian___closed__7 = (const lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__7_value;
static const lean_ctor_object lp_cs292_x2dlean_DiscreteGaussian___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__7_value),((lean_object*)(((size_t)(2) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(3, 183, 43, 206, 201, 179, 26, 181)}};
static const lean_object* lp_cs292_x2dlean_DiscreteGaussian___closed__8 = (const lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__8_value;
static const lean_ctor_object lp_cs292_x2dlean_DiscreteGaussian___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__8_value),((lean_object*)(((size_t)(7) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(212, 208, 241, 47, 168, 155, 177, 203)}};
static const lean_object* lp_cs292_x2dlean_DiscreteGaussian___closed__9 = (const lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__9_value;
static const lean_string_object lp_cs292_x2dlean_DiscreteGaussian___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "_sorry"};
static const lean_object* lp_cs292_x2dlean_DiscreteGaussian___closed__10 = (const lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__10_value;
static const lean_ctor_object lp_cs292_x2dlean_DiscreteGaussian___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__9_value),((lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__10_value),LEAN_SCALAR_PTR_LITERAL(37, 117, 70, 21, 13, 23, 65, 245)}};
static const lean_object* lp_cs292_x2dlean_DiscreteGaussian___closed__11 = (const lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__11_value;
static const lean_string_object lp_cs292_x2dlean_DiscreteGaussian___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_@"};
static const lean_object* lp_cs292_x2dlean_DiscreteGaussian___closed__12 = (const lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__12_value;
static const lean_ctor_object lp_cs292_x2dlean_DiscreteGaussian___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__11_value),((lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__12_value),LEAN_SCALAR_PTR_LITERAL(152, 4, 20, 119, 171, 158, 4, 51)}};
static const lean_object* lp_cs292_x2dlean_DiscreteGaussian___closed__13 = (const lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__13_value;
static const lean_ctor_object lp_cs292_x2dlean_DiscreteGaussian___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__13_value),((lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__0_value),LEAN_SCALAR_PTR_LITERAL(80, 81, 111, 104, 119, 59, 99, 250)}};
static const lean_object* lp_cs292_x2dlean_DiscreteGaussian___closed__14 = (const lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__14_value;
static const lean_ctor_object lp_cs292_x2dlean_DiscreteGaussian___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__14_value),((lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__2_value),LEAN_SCALAR_PTR_LITERAL(107, 252, 205, 62, 109, 193, 177, 98)}};
static const lean_object* lp_cs292_x2dlean_DiscreteGaussian___closed__15 = (const lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__15_value;
static const lean_ctor_object lp_cs292_x2dlean_DiscreteGaussian___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__15_value),((lean_object*)(((size_t)(1536947592) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(108, 243, 86, 173, 197, 35, 104, 216)}};
static const lean_object* lp_cs292_x2dlean_DiscreteGaussian___closed__16 = (const lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__16_value;
static const lean_string_object lp_cs292_x2dlean_DiscreteGaussian___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "_hygCtx"};
static const lean_object* lp_cs292_x2dlean_DiscreteGaussian___closed__17 = (const lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__17_value;
static const lean_ctor_object lp_cs292_x2dlean_DiscreteGaussian___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__16_value),((lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__17_value),LEAN_SCALAR_PTR_LITERAL(35, 141, 205, 142, 182, 115, 125, 6)}};
static const lean_object* lp_cs292_x2dlean_DiscreteGaussian___closed__18 = (const lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__18_value;
static const lean_string_object lp_cs292_x2dlean_DiscreteGaussian___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "_hyg"};
static const lean_object* lp_cs292_x2dlean_DiscreteGaussian___closed__19 = (const lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__19_value;
static const lean_ctor_object lp_cs292_x2dlean_DiscreteGaussian___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__18_value),((lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__19_value),LEAN_SCALAR_PTR_LITERAL(67, 144, 98, 25, 69, 245, 197, 11)}};
static const lean_object* lp_cs292_x2dlean_DiscreteGaussian___closed__20 = (const lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__20_value;
static const lean_ctor_object lp_cs292_x2dlean_DiscreteGaussian___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__20_value),((lean_object*)(((size_t)(14) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(218, 183, 102, 181, 43, 21, 208, 234)}};
static const lean_object* lp_cs292_x2dlean_DiscreteGaussian___closed__21 = (const lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__21_value;
LEAN_EXPORT lean_object* lp_cs292_x2dlean_DiscreteGaussian(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_cs292_x2dlean_DiscreteGaussian___boxed(lean_object*, lean_object*);
static const lean_ctor_object lp_cs292_x2dlean_DiscreteGaussianZMod___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__3_value),((lean_object*)(((size_t)(31) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(86, 176, 219, 179, 107, 99, 214, 98)}};
static const lean_object* lp_cs292_x2dlean_DiscreteGaussianZMod___closed__0 = (const lean_object*)&lp_cs292_x2dlean_DiscreteGaussianZMod___closed__0_value;
static const lean_ctor_object lp_cs292_x2dlean_DiscreteGaussianZMod___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&lp_cs292_x2dlean_DiscreteGaussianZMod___closed__0_value),((lean_object*)(((size_t)(2) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(151, 10, 7, 198, 24, 5, 90, 3)}};
static const lean_object* lp_cs292_x2dlean_DiscreteGaussianZMod___closed__1 = (const lean_object*)&lp_cs292_x2dlean_DiscreteGaussianZMod___closed__1_value;
static const lean_ctor_object lp_cs292_x2dlean_DiscreteGaussianZMod___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&lp_cs292_x2dlean_DiscreteGaussianZMod___closed__1_value),((lean_object*)(((size_t)(31) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(157, 157, 142, 102, 106, 95, 100, 242)}};
static const lean_object* lp_cs292_x2dlean_DiscreteGaussianZMod___closed__2 = (const lean_object*)&lp_cs292_x2dlean_DiscreteGaussianZMod___closed__2_value;
static const lean_ctor_object lp_cs292_x2dlean_DiscreteGaussianZMod___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&lp_cs292_x2dlean_DiscreteGaussianZMod___closed__2_value),((lean_object*)(((size_t)(7) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(34, 75, 43, 86, 215, 42, 134, 60)}};
static const lean_object* lp_cs292_x2dlean_DiscreteGaussianZMod___closed__3 = (const lean_object*)&lp_cs292_x2dlean_DiscreteGaussianZMod___closed__3_value;
static const lean_ctor_object lp_cs292_x2dlean_DiscreteGaussianZMod___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&lp_cs292_x2dlean_DiscreteGaussianZMod___closed__3_value),((lean_object*)(((size_t)(2) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(187, 246, 37, 171, 235, 209, 179, 62)}};
static const lean_object* lp_cs292_x2dlean_DiscreteGaussianZMod___closed__4 = (const lean_object*)&lp_cs292_x2dlean_DiscreteGaussianZMod___closed__4_value;
static const lean_ctor_object lp_cs292_x2dlean_DiscreteGaussianZMod___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&lp_cs292_x2dlean_DiscreteGaussianZMod___closed__4_value),((lean_object*)(((size_t)(7) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(236, 115, 150, 126, 19, 156, 8, 72)}};
static const lean_object* lp_cs292_x2dlean_DiscreteGaussianZMod___closed__5 = (const lean_object*)&lp_cs292_x2dlean_DiscreteGaussianZMod___closed__5_value;
static const lean_ctor_object lp_cs292_x2dlean_DiscreteGaussianZMod___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_cs292_x2dlean_DiscreteGaussianZMod___closed__5_value),((lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__10_value),LEAN_SCALAR_PTR_LITERAL(29, 16, 166, 29, 38, 217, 105, 253)}};
static const lean_object* lp_cs292_x2dlean_DiscreteGaussianZMod___closed__6 = (const lean_object*)&lp_cs292_x2dlean_DiscreteGaussianZMod___closed__6_value;
static const lean_ctor_object lp_cs292_x2dlean_DiscreteGaussianZMod___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_cs292_x2dlean_DiscreteGaussianZMod___closed__6_value),((lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__12_value),LEAN_SCALAR_PTR_LITERAL(0, 205, 126, 24, 164, 21, 67, 93)}};
static const lean_object* lp_cs292_x2dlean_DiscreteGaussianZMod___closed__7 = (const lean_object*)&lp_cs292_x2dlean_DiscreteGaussianZMod___closed__7_value;
static const lean_ctor_object lp_cs292_x2dlean_DiscreteGaussianZMod___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_cs292_x2dlean_DiscreteGaussianZMod___closed__7_value),((lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__0_value),LEAN_SCALAR_PTR_LITERAL(40, 252, 79, 49, 120, 206, 122, 65)}};
static const lean_object* lp_cs292_x2dlean_DiscreteGaussianZMod___closed__8 = (const lean_object*)&lp_cs292_x2dlean_DiscreteGaussianZMod___closed__8_value;
static const lean_ctor_object lp_cs292_x2dlean_DiscreteGaussianZMod___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_cs292_x2dlean_DiscreteGaussianZMod___closed__8_value),((lean_object*)&lp_cs292_x2dlean_DiscreteGaussian___closed__2_value),LEAN_SCALAR_PTR_LITERAL(147, 13, 148, 169, 247, 39, 193, 210)}};
static const lean_object* lp_cs292_x2dlean_DiscreteGaussianZMod___closed__9 = (const lean_object*)&lp_cs292_x2dlean_DiscreteGaussianZMod___closed__9_value;
static lean_once_cell_t lp_cs292_x2dlean_DiscreteGaussianZMod___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_cs292_x2dlean_DiscreteGaussianZMod___closed__10;
static lean_once_cell_t lp_cs292_x2dlean_DiscreteGaussianZMod___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_cs292_x2dlean_DiscreteGaussianZMod___closed__11;
static lean_once_cell_t lp_cs292_x2dlean_DiscreteGaussianZMod___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_cs292_x2dlean_DiscreteGaussianZMod___closed__12;
static lean_once_cell_t lp_cs292_x2dlean_DiscreteGaussianZMod___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_cs292_x2dlean_DiscreteGaussianZMod___closed__13;
LEAN_EXPORT lean_object* lp_cs292_x2dlean_DiscreteGaussianZMod(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_cs292_x2dlean_DiscreteGaussianZMod___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_cs292_x2dlean_DiscreteGaussian(lean_object* v_n_55_, lean_object* v_00_u03bc_56_){
_start:
{
uint8_t v___x_57_; lean_object* v___x_58_; lean_object* v___x_40__overap_59_; lean_object* v___x_60_; 
v___x_57_ = 0;
v___x_58_ = ((lean_object*)(lp_cs292_x2dlean_DiscreteGaussian___closed__21));
v___x_40__overap_59_ = lean_sorry(v___x_57_);
v___x_60_ = lean_apply_1(v___x_40__overap_59_, v___x_58_);
return v___x_60_;
}
}
LEAN_EXPORT lean_object* lp_cs292_x2dlean_DiscreteGaussian___boxed(lean_object* v_n_61_, lean_object* v_00_u03bc_62_){
_start:
{
lean_object* v_res_63_; 
v_res_63_ = lp_cs292_x2dlean_DiscreteGaussian(v_n_61_, v_00_u03bc_62_);
lean_dec(v_00_u03bc_62_);
lean_dec(v_n_61_);
return v_res_63_;
}
}
static lean_object* _init_lp_cs292_x2dlean_DiscreteGaussianZMod___closed__10(void){
_start:
{
lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; 
v___x_94_ = lean_unsigned_to_nat(2239474401u);
v___x_95_ = ((lean_object*)(lp_cs292_x2dlean_DiscreteGaussianZMod___closed__9));
v___x_96_ = l_Lean_Name_num___override(v___x_95_, v___x_94_);
return v___x_96_;
}
}
static lean_object* _init_lp_cs292_x2dlean_DiscreteGaussianZMod___closed__11(void){
_start:
{
lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; 
v___x_97_ = ((lean_object*)(lp_cs292_x2dlean_DiscreteGaussian___closed__17));
v___x_98_ = lean_obj_once(&lp_cs292_x2dlean_DiscreteGaussianZMod___closed__10, &lp_cs292_x2dlean_DiscreteGaussianZMod___closed__10_once, _init_lp_cs292_x2dlean_DiscreteGaussianZMod___closed__10);
v___x_99_ = l_Lean_Name_str___override(v___x_98_, v___x_97_);
return v___x_99_;
}
}
static lean_object* _init_lp_cs292_x2dlean_DiscreteGaussianZMod___closed__12(void){
_start:
{
lean_object* v___x_100_; lean_object* v___x_101_; lean_object* v___x_102_; 
v___x_100_ = ((lean_object*)(lp_cs292_x2dlean_DiscreteGaussian___closed__19));
v___x_101_ = lean_obj_once(&lp_cs292_x2dlean_DiscreteGaussianZMod___closed__11, &lp_cs292_x2dlean_DiscreteGaussianZMod___closed__11_once, _init_lp_cs292_x2dlean_DiscreteGaussianZMod___closed__11);
v___x_102_ = l_Lean_Name_str___override(v___x_101_, v___x_100_);
return v___x_102_;
}
}
static lean_object* _init_lp_cs292_x2dlean_DiscreteGaussianZMod___closed__13(void){
_start:
{
lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; 
v___x_103_ = lean_unsigned_to_nat(14u);
v___x_104_ = lean_obj_once(&lp_cs292_x2dlean_DiscreteGaussianZMod___closed__12, &lp_cs292_x2dlean_DiscreteGaussianZMod___closed__12_once, _init_lp_cs292_x2dlean_DiscreteGaussianZMod___closed__12);
v___x_105_ = l_Lean_Name_num___override(v___x_104_, v___x_103_);
return v___x_105_;
}
}
LEAN_EXPORT lean_object* lp_cs292_x2dlean_DiscreteGaussianZMod(lean_object* v_n_106_, lean_object* v_00_u03bc_107_){
_start:
{
uint8_t v___x_108_; lean_object* v___x_109_; lean_object* v___x_40__overap_110_; lean_object* v___x_111_; 
v___x_108_ = 0;
v___x_109_ = lean_obj_once(&lp_cs292_x2dlean_DiscreteGaussianZMod___closed__13, &lp_cs292_x2dlean_DiscreteGaussianZMod___closed__13_once, _init_lp_cs292_x2dlean_DiscreteGaussianZMod___closed__13);
v___x_40__overap_110_ = lean_sorry(v___x_108_);
v___x_111_ = lean_apply_1(v___x_40__overap_110_, v___x_109_);
return v___x_111_;
}
}
LEAN_EXPORT lean_object* lp_cs292_x2dlean_DiscreteGaussianZMod___boxed(lean_object* v_n_112_, lean_object* v_00_u03bc_113_){
_start:
{
lean_object* v_res_114_; 
v_res_114_ = lp_cs292_x2dlean_DiscreteGaussianZMod(v_n_112_, v_00_u03bc_113_);
lean_dec(v_00_u03bc_113_);
lean_dec(v_n_112_);
return v_res_114_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_cs292_x2dlean_Project_ProjectLib(uint8_t builtin);
lean_object* initialize_cs292_x2dlean_Project_Uniform(uint8_t builtin);
lean_object* initialize_cs292_x2dlean_Project_Negligible(uint8_t builtin);
lean_object* initialize_cs292_x2dlean_Project_MatrixEncoding(uint8_t builtin);
void lean_initialize();
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_cs292_x2dlean_Project_DiscreteGaussian(uint8_t builtin) {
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
res = initialize_cs292_x2dlean_Project_MatrixEncoding(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif

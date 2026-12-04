// Lean compiler output
// Module: Project.ProjectLib
// Imports: public import Init public meta import Init public import Aesop public import Batteries.CodeAction.Match public import Mathlib.Data.List.AList public import Mathlib.Data.List.Basic public import Mathlib.Data.Nat.Basic public import Mathlib.Basic.Rel public import Mathlib.Data.Set.Basic public import Mathlib.Tactic public import Mathlib.Data.BitVec public import Mathlib.Algebra.Group.TypeTags.Basic public import Mathlib.Data.Fintype.BigOperators public import Mathlib.Data.ZMod.Basic public import Mathlib.GroupTheory.SpecificGroups.Cyclic public import Mathlib.GroupTheory.Subgroup.Simple public import Mathlib.GroupTheory.OrderOfElement public import Mathlib.Probability.Distributions.Uniform public import Mathlib.Probability.ProbabilityMassFunction.Basic public import Mathlib.Probability.ProbabilityMassFunction.Constructions public import Mathlib.Probability.ProbabilityMassFunction.Monad public import Mathlib.Analysis.Complex.Exponential public import Cslib.Init public import Cslib.Crypto.Computational.Basic public import Cslib.Probability.BitString public import Cslib.Computability.Probabilistic.PPT public import Cslib.Languages.Probabilistic.Basic public import Cslib.Probability.PMF public import Cslib.Crypto.Game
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
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_Lean_Syntax_node1(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_mkArray0(lean_object*);
lean_object* l_Array_mkArray1___redArg(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Syntax_getOptional_x3f(lean_object*);
static const lean_string_object lp_cs292_x2dlean_command___x23guard__error___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "command_#guard_error_"};
static const lean_object* lp_cs292_x2dlean_command___x23guard__error___00__closed__0 = (const lean_object*)&lp_cs292_x2dlean_command___x23guard__error___00__closed__0_value;
static const lean_ctor_object lp_cs292_x2dlean_command___x23guard__error___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_cs292_x2dlean_command___x23guard__error___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(188, 160, 142, 32, 188, 30, 252, 74)}};
static const lean_object* lp_cs292_x2dlean_command___x23guard__error___00__closed__1 = (const lean_object*)&lp_cs292_x2dlean_command___x23guard__error___00__closed__1_value;
static const lean_string_object lp_cs292_x2dlean_command___x23guard__error___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "andthen"};
static const lean_object* lp_cs292_x2dlean_command___x23guard__error___00__closed__2 = (const lean_object*)&lp_cs292_x2dlean_command___x23guard__error___00__closed__2_value;
static const lean_ctor_object lp_cs292_x2dlean_command___x23guard__error___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_cs292_x2dlean_command___x23guard__error___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(40, 255, 78, 30, 143, 119, 117, 174)}};
static const lean_object* lp_cs292_x2dlean_command___x23guard__error___00__closed__3 = (const lean_object*)&lp_cs292_x2dlean_command___x23guard__error___00__closed__3_value;
static const lean_string_object lp_cs292_x2dlean_command___x23guard__error___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "optional"};
static const lean_object* lp_cs292_x2dlean_command___x23guard__error___00__closed__4 = (const lean_object*)&lp_cs292_x2dlean_command___x23guard__error___00__closed__4_value;
static const lean_ctor_object lp_cs292_x2dlean_command___x23guard__error___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_cs292_x2dlean_command___x23guard__error___00__closed__4_value),LEAN_SCALAR_PTR_LITERAL(233, 141, 154, 50, 143, 135, 42, 252)}};
static const lean_object* lp_cs292_x2dlean_command___x23guard__error___00__closed__5 = (const lean_object*)&lp_cs292_x2dlean_command___x23guard__error___00__closed__5_value;
static const lean_string_object lp_cs292_x2dlean_command___x23guard__error___00__closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "docComment"};
static const lean_object* lp_cs292_x2dlean_command___x23guard__error___00__closed__6 = (const lean_object*)&lp_cs292_x2dlean_command___x23guard__error___00__closed__6_value;
static const lean_ctor_object lp_cs292_x2dlean_command___x23guard__error___00__closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_cs292_x2dlean_command___x23guard__error___00__closed__6_value),LEAN_SCALAR_PTR_LITERAL(229, 56, 215, 222, 243, 187, 251, 54)}};
static const lean_object* lp_cs292_x2dlean_command___x23guard__error___00__closed__7 = (const lean_object*)&lp_cs292_x2dlean_command___x23guard__error___00__closed__7_value;
static const lean_ctor_object lp_cs292_x2dlean_command___x23guard__error___00__closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&lp_cs292_x2dlean_command___x23guard__error___00__closed__7_value)}};
static const lean_object* lp_cs292_x2dlean_command___x23guard__error___00__closed__8 = (const lean_object*)&lp_cs292_x2dlean_command___x23guard__error___00__closed__8_value;
static const lean_ctor_object lp_cs292_x2dlean_command___x23guard__error___00__closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_cs292_x2dlean_command___x23guard__error___00__closed__5_value),((lean_object*)&lp_cs292_x2dlean_command___x23guard__error___00__closed__8_value)}};
static const lean_object* lp_cs292_x2dlean_command___x23guard__error___00__closed__9 = (const lean_object*)&lp_cs292_x2dlean_command___x23guard__error___00__closed__9_value;
static const lean_string_object lp_cs292_x2dlean_command___x23guard__error___00__closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "#guard_error"};
static const lean_object* lp_cs292_x2dlean_command___x23guard__error___00__closed__10 = (const lean_object*)&lp_cs292_x2dlean_command___x23guard__error___00__closed__10_value;
static const lean_ctor_object lp_cs292_x2dlean_command___x23guard__error___00__closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&lp_cs292_x2dlean_command___x23guard__error___00__closed__10_value)}};
static const lean_object* lp_cs292_x2dlean_command___x23guard__error___00__closed__11 = (const lean_object*)&lp_cs292_x2dlean_command___x23guard__error___00__closed__11_value;
static const lean_ctor_object lp_cs292_x2dlean_command___x23guard__error___00__closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&lp_cs292_x2dlean_command___x23guard__error___00__closed__3_value),((lean_object*)&lp_cs292_x2dlean_command___x23guard__error___00__closed__9_value),((lean_object*)&lp_cs292_x2dlean_command___x23guard__error___00__closed__11_value)}};
static const lean_object* lp_cs292_x2dlean_command___x23guard__error___00__closed__12 = (const lean_object*)&lp_cs292_x2dlean_command___x23guard__error___00__closed__12_value;
static const lean_string_object lp_cs292_x2dlean_command___x23guard__error___00__closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "command"};
static const lean_object* lp_cs292_x2dlean_command___x23guard__error___00__closed__13 = (const lean_object*)&lp_cs292_x2dlean_command___x23guard__error___00__closed__13_value;
static const lean_ctor_object lp_cs292_x2dlean_command___x23guard__error___00__closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_cs292_x2dlean_command___x23guard__error___00__closed__13_value),LEAN_SCALAR_PTR_LITERAL(29, 69, 134, 125, 237, 175, 69, 70)}};
static const lean_object* lp_cs292_x2dlean_command___x23guard__error___00__closed__14 = (const lean_object*)&lp_cs292_x2dlean_command___x23guard__error___00__closed__14_value;
static const lean_ctor_object lp_cs292_x2dlean_command___x23guard__error___00__closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 7}, .m_objs = {((lean_object*)&lp_cs292_x2dlean_command___x23guard__error___00__closed__14_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_cs292_x2dlean_command___x23guard__error___00__closed__15 = (const lean_object*)&lp_cs292_x2dlean_command___x23guard__error___00__closed__15_value;
static const lean_ctor_object lp_cs292_x2dlean_command___x23guard__error___00__closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&lp_cs292_x2dlean_command___x23guard__error___00__closed__3_value),((lean_object*)&lp_cs292_x2dlean_command___x23guard__error___00__closed__12_value),((lean_object*)&lp_cs292_x2dlean_command___x23guard__error___00__closed__15_value)}};
static const lean_object* lp_cs292_x2dlean_command___x23guard__error___00__closed__16 = (const lean_object*)&lp_cs292_x2dlean_command___x23guard__error___00__closed__16_value;
static const lean_ctor_object lp_cs292_x2dlean_command___x23guard__error___00__closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&lp_cs292_x2dlean_command___x23guard__error___00__closed__1_value),((lean_object*)(((size_t)(1022) << 1) | 1)),((lean_object*)&lp_cs292_x2dlean_command___x23guard__error___00__closed__16_value)}};
static const lean_object* lp_cs292_x2dlean_command___x23guard__error___00__closed__17 = (const lean_object*)&lp_cs292_x2dlean_command___x23guard__error___00__closed__17_value;
LEAN_EXPORT const lean_object* lp_cs292_x2dlean_command___x23guard__error__ = (const lean_object*)&lp_cs292_x2dlean_command___x23guard__error___00__closed__17_value;
static const lean_string_object lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "#guard_msgs"};
static const lean_object* lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__0 = (const lean_object*)&lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__0_value;
static const lean_string_object lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "guardMsgsSpec"};
static const lean_object* lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__1 = (const lean_object*)&lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__1_value;
static const lean_string_object lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__2 = (const lean_object*)&lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__2_value;
static const lean_string_object lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "guardMsgsSpecElt"};
static const lean_object* lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__3 = (const lean_object*)&lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__3_value;
static const lean_string_object lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "guardMsgsWhitespace"};
static const lean_object* lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__4 = (const lean_object*)&lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__4_value;
static const lean_string_object lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "whitespace"};
static const lean_object* lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__5 = (const lean_object*)&lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__5_value;
static const lean_string_object lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ":="};
static const lean_object* lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__6 = (const lean_object*)&lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__6_value;
static const lean_string_object lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "guardMsgsWhitespaceArg"};
static const lean_object* lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__7 = (const lean_object*)&lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__7_value;
static const lean_string_object lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "token"};
static const lean_object* lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__8 = (const lean_object*)&lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__8_value;
static const lean_string_object lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "lax"};
static const lean_object* lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__9 = (const lean_object*)&lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__9_value;
static const lean_ctor_object lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__10_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__8_value),LEAN_SCALAR_PTR_LITERAL(89, 149, 26, 37, 31, 104, 89, 130)}};
static const lean_ctor_object lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__10_value_aux_0),((lean_object*)&lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__9_value),LEAN_SCALAR_PTR_LITERAL(205, 87, 76, 243, 164, 59, 221, 133)}};
static const lean_object* lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__10 = (const lean_object*)&lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__10_value;
static const lean_string_object lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__11 = (const lean_object*)&lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__11_value;
static const lean_string_object lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "guardMsgsSubstring"};
static const lean_object* lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__12 = (const lean_object*)&lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__12_value;
static const lean_string_object lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "substring"};
static const lean_object* lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__13 = (const lean_object*)&lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__13_value;
static const lean_string_object lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__14 = (const lean_object*)&lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__14_value;
static const lean_ctor_object lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__15_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__8_value),LEAN_SCALAR_PTR_LITERAL(89, 149, 26, 37, 31, 104, 89, 130)}};
static const lean_ctor_object lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__15_value_aux_0),((lean_object*)&lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__14_value),LEAN_SCALAR_PTR_LITERAL(97, 134, 219, 90, 90, 45, 96, 32)}};
static const lean_object* lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__15 = (const lean_object*)&lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__15_value;
static const lean_string_object lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__16 = (const lean_object*)&lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__16_value;
static const lean_string_object lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "in"};
static const lean_object* lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__17 = (const lean_object*)&lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__17_value;
static const lean_string_object lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__18 = (const lean_object*)&lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__18_value;
static const lean_string_object lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "guardMsgsCmd"};
static const lean_object* lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__19 = (const lean_object*)&lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__19_value;
static const lean_ctor_object lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__20_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__18_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__20_value_aux_0),((lean_object*)&lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__19_value),LEAN_SCALAR_PTR_LITERAL(80, 121, 62, 112, 73, 11, 102, 99)}};
static const lean_object* lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__20 = (const lean_object*)&lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__20_value;
static const lean_string_object lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__21 = (const lean_object*)&lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__21_value;
static const lean_ctor_object lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__21_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__22 = (const lean_object*)&lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__22_value;
static lean_once_cell_t lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__23;
static const lean_array_object lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__24 = (const lean_object*)&lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__24_value;
LEAN_EXPORT lean_object* lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___boxed(lean_object*, lean_object*, lean_object*);
static lean_object* _init_lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__23(void){
_start:
{
lean_object* v___x_70_; 
v___x_70_ = l_Array_mkArray0(lean_box(0));
return v___x_70_;
}
}
LEAN_EXPORT lean_object* lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1(lean_object* v_x_73_, lean_object* v_a_74_, lean_object* v_a_75_){
_start:
{
lean_object* v___x_76_; uint8_t v___x_77_; 
v___x_76_ = ((lean_object*)(lp_cs292_x2dlean_command___x23guard__error___00__closed__1));
lean_inc(v_x_73_);
v___x_77_ = l_Lean_Syntax_isOfKind(v_x_73_, v___x_76_);
if (v___x_77_ == 0)
{
lean_object* v___x_78_; lean_object* v___x_79_; 
lean_dec(v_x_73_);
v___x_78_ = lean_box(1);
v___x_79_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_79_, 0, v___x_78_);
lean_ctor_set(v___x_79_, 1, v_a_75_);
return v___x_79_;
}
else
{
lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; lean_object* v_tk_83_; lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___y_87_; lean_object* v___y_88_; lean_object* v___y_89_; lean_object* v___y_90_; lean_object* v___y_91_; lean_object* v___y_92_; lean_object* v___y_141_; lean_object* v___x_152_; 
v___x_80_ = lean_unsigned_to_nat(0u);
v___x_81_ = l_Lean_Syntax_getArg(v_x_73_, v___x_80_);
v___x_82_ = lean_unsigned_to_nat(1u);
v_tk_83_ = l_Lean_Syntax_getArg(v_x_73_, v___x_82_);
v___x_84_ = lean_unsigned_to_nat(2u);
v___x_85_ = l_Lean_Syntax_getArg(v_x_73_, v___x_84_);
lean_dec(v_x_73_);
v___x_152_ = l_Lean_Syntax_getOptional_x3f(v___x_81_);
lean_dec(v___x_81_);
if (lean_obj_tag(v___x_152_) == 0)
{
lean_object* v___x_153_; 
v___x_153_ = lean_box(0);
v___y_141_ = v___x_153_;
goto v___jp_140_;
}
else
{
lean_object* v_val_154_; lean_object* v___x_156_; uint8_t v_isShared_157_; uint8_t v_isSharedCheck_161_; 
v_val_154_ = lean_ctor_get(v___x_152_, 0);
v_isSharedCheck_161_ = !lean_is_exclusive(v___x_152_);
if (v_isSharedCheck_161_ == 0)
{
v___x_156_ = v___x_152_;
v_isShared_157_ = v_isSharedCheck_161_;
goto v_resetjp_155_;
}
else
{
lean_inc(v_val_154_);
lean_dec(v___x_152_);
v___x_156_ = lean_box(0);
v_isShared_157_ = v_isSharedCheck_161_;
goto v_resetjp_155_;
}
v_resetjp_155_:
{
lean_object* v___x_159_; 
if (v_isShared_157_ == 0)
{
v___x_159_ = v___x_156_;
goto v_reusejp_158_;
}
else
{
lean_object* v_reuseFailAlloc_160_; 
v_reuseFailAlloc_160_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_160_, 0, v_val_154_);
v___x_159_ = v_reuseFailAlloc_160_;
goto v_reusejp_158_;
}
v_reusejp_158_:
{
v___y_141_ = v___x_159_;
goto v___jp_140_;
}
}
}
v___jp_86_:
{
lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; lean_object* v___x_100_; lean_object* v___x_101_; lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; lean_object* v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; lean_object* v___x_133_; lean_object* v___x_134_; lean_object* v___x_135_; lean_object* v___x_136_; lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v___x_139_; 
lean_inc_ref(v___y_88_);
v___x_93_ = l_Array_append___redArg(v___y_88_, v___y_92_);
lean_dec_ref(v___y_92_);
lean_inc_n(v___y_89_, 3);
lean_inc_n(v___y_87_, 20);
v___x_94_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_94_, 0, v___y_87_);
lean_ctor_set(v___x_94_, 1, v___y_89_);
lean_ctor_set(v___x_94_, 2, v___x_93_);
v___x_95_ = l_Lean_SourceInfo_fromRef(v_tk_83_, v___x_77_);
lean_dec(v_tk_83_);
v___x_96_ = ((lean_object*)(lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__0));
v___x_97_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_97_, 0, v___x_95_);
lean_ctor_set(v___x_97_, 1, v___x_96_);
v___x_98_ = ((lean_object*)(lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__1));
lean_inc_ref_n(v___y_90_, 5);
v___x_99_ = l_Lean_Name_mkStr2(v___y_90_, v___x_98_);
v___x_100_ = ((lean_object*)(lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__2));
v___x_101_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_101_, 0, v___y_87_);
lean_ctor_set(v___x_101_, 1, v___x_100_);
v___x_102_ = ((lean_object*)(lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__3));
v___x_103_ = l_Lean_Name_mkStr2(v___y_90_, v___x_102_);
v___x_104_ = ((lean_object*)(lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__4));
v___x_105_ = l_Lean_Name_mkStr2(v___y_90_, v___x_104_);
v___x_106_ = ((lean_object*)(lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__5));
v___x_107_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_107_, 0, v___y_87_);
lean_ctor_set(v___x_107_, 1, v___x_106_);
v___x_108_ = ((lean_object*)(lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__6));
v___x_109_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_109_, 0, v___y_87_);
lean_ctor_set(v___x_109_, 1, v___x_108_);
v___x_110_ = ((lean_object*)(lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__7));
v___x_111_ = l_Lean_Name_mkStr2(v___y_90_, v___x_110_);
v___x_112_ = ((lean_object*)(lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__9));
v___x_113_ = ((lean_object*)(lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__10));
v___x_114_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_114_, 0, v___y_87_);
lean_ctor_set(v___x_114_, 1, v___x_112_);
v___x_115_ = l_Lean_Syntax_node1(v___y_87_, v___x_113_, v___x_114_);
v___x_116_ = l_Lean_Syntax_node1(v___y_87_, v___x_111_, v___x_115_);
lean_inc_ref(v___x_109_);
v___x_117_ = l_Lean_Syntax_node3(v___y_87_, v___x_105_, v___x_107_, v___x_109_, v___x_116_);
lean_inc(v___x_103_);
v___x_118_ = l_Lean_Syntax_node1(v___y_87_, v___x_103_, v___x_117_);
v___x_119_ = ((lean_object*)(lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__11));
v___x_120_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_120_, 0, v___y_87_);
lean_ctor_set(v___x_120_, 1, v___x_119_);
v___x_121_ = ((lean_object*)(lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__12));
v___x_122_ = l_Lean_Name_mkStr2(v___y_90_, v___x_121_);
v___x_123_ = ((lean_object*)(lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__13));
v___x_124_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_124_, 0, v___y_87_);
lean_ctor_set(v___x_124_, 1, v___x_123_);
v___x_125_ = ((lean_object*)(lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__14));
v___x_126_ = ((lean_object*)(lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__15));
v___x_127_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_127_, 0, v___y_87_);
lean_ctor_set(v___x_127_, 1, v___x_125_);
v___x_128_ = l_Lean_Syntax_node1(v___y_87_, v___x_126_, v___x_127_);
v___x_129_ = l_Lean_Syntax_node3(v___y_87_, v___x_122_, v___x_124_, v___x_109_, v___x_128_);
v___x_130_ = l_Lean_Syntax_node1(v___y_87_, v___x_103_, v___x_129_);
v___x_131_ = l_Lean_Syntax_node3(v___y_87_, v___y_89_, v___x_118_, v___x_120_, v___x_130_);
v___x_132_ = ((lean_object*)(lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__16));
v___x_133_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_133_, 0, v___y_87_);
lean_ctor_set(v___x_133_, 1, v___x_132_);
v___x_134_ = l_Lean_Syntax_node3(v___y_87_, v___x_99_, v___x_101_, v___x_131_, v___x_133_);
v___x_135_ = l_Lean_Syntax_node1(v___y_87_, v___y_89_, v___x_134_);
v___x_136_ = ((lean_object*)(lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__17));
v___x_137_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_137_, 0, v___y_87_);
lean_ctor_set(v___x_137_, 1, v___x_136_);
lean_inc(v___y_91_);
v___x_138_ = l_Lean_Syntax_node5(v___y_87_, v___y_91_, v___x_94_, v___x_97_, v___x_135_, v___x_137_, v___x_85_);
v___x_139_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_139_, 0, v___x_138_);
lean_ctor_set(v___x_139_, 1, v_a_75_);
return v___x_139_;
}
v___jp_140_:
{
lean_object* v_ref_142_; uint8_t v___x_143_; lean_object* v___x_144_; lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v___x_147_; lean_object* v___x_148_; 
v_ref_142_ = lean_ctor_get(v_a_74_, 5);
v___x_143_ = 0;
v___x_144_ = l_Lean_SourceInfo_fromRef(v_ref_142_, v___x_143_);
v___x_145_ = ((lean_object*)(lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__18));
v___x_146_ = ((lean_object*)(lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__20));
v___x_147_ = ((lean_object*)(lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__22));
v___x_148_ = lean_obj_once(&lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__23, &lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__23_once, _init_lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__23);
if (lean_obj_tag(v___y_141_) == 1)
{
lean_object* v_val_149_; lean_object* v___x_150_; 
v_val_149_ = lean_ctor_get(v___y_141_, 0);
lean_inc(v_val_149_);
lean_dec_ref_known(v___y_141_, 1);
v___x_150_ = l_Array_mkArray1___redArg(v_val_149_);
v___y_87_ = v___x_144_;
v___y_88_ = v___x_148_;
v___y_89_ = v___x_147_;
v___y_90_ = v___x_145_;
v___y_91_ = v___x_146_;
v___y_92_ = v___x_150_;
goto v___jp_86_;
}
else
{
lean_object* v___x_151_; 
lean_dec(v___y_141_);
v___x_151_ = ((lean_object*)(lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___closed__24));
v___y_87_ = v___x_144_;
v___y_88_ = v___x_148_;
v___y_89_ = v___x_147_;
v___y_90_ = v___x_145_;
v___y_91_ = v___x_146_;
v___y_92_ = v___x_151_;
goto v___jp_86_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1___boxed(lean_object* v_x_162_, lean_object* v_a_163_, lean_object* v_a_164_){
_start:
{
lean_object* v_res_165_; 
v_res_165_ = lp_cs292_x2dlean___aux__Project__ProjectLib______macroRules__command___x23guard__error____1(v_x_162_, v_a_163_, v_a_164_);
lean_dec_ref(v_a_163_);
return v_res_165_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_aesop_Aesop(uint8_t builtin);
lean_object* initialize_batteries_Batteries_CodeAction_Match(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Data_List_AList(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Data_List_Basic(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Data_Nat_Basic(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Basic_Rel(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Data_Set_Basic(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Tactic(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Data_BitVec(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Algebra_Group_TypeTags_Basic(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Data_Fintype_BigOperators(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Data_ZMod_Basic(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_GroupTheory_SpecificGroups_Cyclic(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_GroupTheory_Subgroup_Simple(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_GroupTheory_OrderOfElement(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Probability_Distributions_Uniform(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Probability_ProbabilityMassFunction_Basic(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Probability_ProbabilityMassFunction_Constructions(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Probability_ProbabilityMassFunction_Monad(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Analysis_Complex_Exponential(uint8_t builtin);
lean_object* initialize_cslib_Cslib_Init(uint8_t builtin);
lean_object* initialize_cslib_Cslib_Crypto_Computational_Basic(uint8_t builtin);
lean_object* initialize_cslib_Cslib_Probability_BitString(uint8_t builtin);
lean_object* initialize_cslib_Cslib_Computability_Probabilistic_PPT(uint8_t builtin);
lean_object* initialize_cslib_Cslib_Languages_Probabilistic_Basic(uint8_t builtin);
lean_object* initialize_cslib_Cslib_Probability_PMF(uint8_t builtin);
lean_object* initialize_cslib_Cslib_Crypto_Game(uint8_t builtin);
void lean_initialize();
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_cs292_x2dlean_Project_ProjectLib(uint8_t builtin) {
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
res = initialize_aesop_Aesop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_batteries_Batteries_CodeAction_Match(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Data_List_AList(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Data_List_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Data_Nat_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Basic_Rel(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Data_Set_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Tactic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Data_BitVec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Algebra_Group_TypeTags_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Data_Fintype_BigOperators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Data_ZMod_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_GroupTheory_SpecificGroups_Cyclic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_GroupTheory_Subgroup_Simple(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_GroupTheory_OrderOfElement(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Probability_Distributions_Uniform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Probability_ProbabilityMassFunction_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Probability_ProbabilityMassFunction_Constructions(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Probability_ProbabilityMassFunction_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Analysis_Complex_Exponential(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_cslib_Cslib_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_cslib_Cslib_Crypto_Computational_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_cslib_Cslib_Probability_BitString(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_cslib_Cslib_Computability_Probabilistic_PPT(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_cslib_Cslib_Languages_Probabilistic_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_cslib_Cslib_Probability_PMF(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_cslib_Cslib_Crypto_Game(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif

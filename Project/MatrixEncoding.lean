import Project.ProjectLib
import Project.Uniform
import Project.Negligible
import Project.PKE
import Project.GroupFamily

/-
  Formalizes group families and their encoding into words.
-/

open Cslib Cslib.Probability Cslib.Crypto GroupFamily

namespace Matrix

variable {n : ℕ} {p : ℕ} [NeZero p]

abbrev Mat (n : ℕ) (p : ℕ) := Matrix (Fin n) (Fin n) (ZMod p)
abbrev Vec (n : ℕ) (p : ℕ) := Matrix (Fin n) (Fin 1) (ZMod p)

@[grind]
noncomputable def GenericMatrixEnumeration (n : ℕ) (m : ℕ) (p : ℕ) [NeZero p] (M : Matrix (Fin n) (Fin m) (ZMod p)) : ℕ :=
  (Fintype.equivFin (Matrix (Fin n) (Fin m) (ZMod p))) M

@[grind]
noncomputable def MatrixEnumeration (M : Mat n p) : ℕ :=
  (Fintype.equivFin (Mat n p)) M

@[grind]
noncomputable def VecEnumeration (V : Vec n p) : ℕ :=
  (Fintype.equivFin  (Vec n p)) V

@[grind]
noncomputable def ReverseGenericMatrixEnumeration (n : ℕ) (m : ℕ) (p : ℕ) [NeZero p]: ℕ → Matrix (Fin n) (Fin m) (ZMod p) :=
  fun k =>
    if h: k < Fintype.card (Matrix (Fin n) (Fin m) (ZMod p)) then
      let N := Fintype.card (Matrix (Fin n) (Fin m) (ZMod p))
      let nFin : Fin N := { val := k , isLt := h}
      (Fintype.equivFin (Matrix (Fin n) (Fin m) (ZMod p))).2 nFin
    else (0 : Matrix (Fin n) (Fin m) (ZMod p))


@[grind]
noncomputable def ReverseMatrixEnumeration : ℕ → (Mat n p) :=
  fun k =>
    if h: k < Fintype.card (Mat n p) then
      let nFin := { val := k, isLt := h}
      (Fintype.equivFin (Mat n p)).2 nFin
    else (0 : (Mat n p))

@[grind]
noncomputable def ReverseVecEnumeration : ℕ → (Vec n p) :=
  fun k =>
    if h: k < Fintype.card (Vec n p) then
      let nFin := { val := k, isLt := h}
      (Fintype.equivFin (Vec n p)).2 nFin
    else (0 : (Vec n p))

@[grind]
noncomputable def GenericWordToMatrix (n : ℕ) (m : ℕ) (p : ℕ) [NeZero p] (w : Word) : Matrix (Fin n) (Fin m) (ZMod p) :=
  ReverseGenericMatrixEnumeration n m p (WordToNat w)

@[grind]
noncomputable def GenericMatrixToWord (n : ℕ) (m : ℕ) (p : ℕ) [NeZero p] (M : Matrix (Fin n) (Fin m) (ZMod p)) : Word :=
  NatToWord (GenericMatrixEnumeration n m p M)

@[grind]
noncomputable def WordToMatrix (w : Word) : Mat n p :=
  ReverseMatrixEnumeration (WordToNat w)

@[grind]
noncomputable def MatrixToWord (M : Mat n p) : Word :=
  NatToWord (MatrixEnumeration M)

@[grind]
noncomputable def WordToVec (n : ℕ) (p : ℕ) [NeZero p] (w : Word) : Vec n p :=
  ReverseVecEnumeration (WordToNat w)

@[grind]
noncomputable def VecToWord (n : ℕ) (p : ℕ) [NeZero p] (V : Vec n p) : Word :=
  NatToWord (VecEnumeration V)

noncomputable def VecAppend (n : ℕ) (p : ℕ) [NeZero p] (r : (Vec n p)) (v : ZMod p) : (Vec (n+1) p) :=
  fun (x : Fin (n+1)) (y : Fin 1) => if h : x = n then v else (r {val := x.val, isLt := (by grind)} y)

noncomputable def MatrixAppend (n : ℕ) (p : ℕ) [NeZero p] (A : Mat n p) (r : Vec n p) : Matrix (Fin n) (Fin (n+1)) (ZMod p) :=
  fun (x : Fin n) (y : Fin (n+1)) => if h : y = n then (r x 0) else (A x {val := y.val, isLt := (by grind)})


noncomputable def MatrixSplit (n : ℕ) (p : ℕ) [NeZero p] (A : Matrix (Fin n) (Fin (n+1)) (ZMod p)) : (Mat n p) × (Vec n p) :=
  (fun (x : Fin n) (y : Fin n) => A x {val := y.val, isLt := (by grind)}, fun (x : Fin n) (y : Fin 1) => A x {val := n, isLt := (by grind)})

noncomputable def LWEEncoding (n : ℕ) (p : ℕ) [NeZero p] (A : (Mat n p)) (r : (Vec n p)) : Word :=
  GenericMatrixToWord n (n + 1) p (MatrixAppend n p A r)

noncomputable def LWEDecoding (n : ℕ) (p : ℕ) [NeZero p] (w : Word) : (Mat n p) × (Vec n p) :=
  MatrixSplit n p (GenericWordToMatrix n (n + 1) p w)

@[grind.]
theorem GenericMatrixEncodingIsCorrect : ∀ (n : ℕ) (m : ℕ) (p : ℕ) [NeZero p] (M : Matrix (Fin n) (Fin m) (ZMod p)), GenericWordToMatrix n m p (GenericMatrixToWord n m p M) = M := by
  intro n m p inst M
  unfold GenericMatrixToWord GenericWordToMatrix
  rw [NatEncodingIsCorrect]
  unfold GenericMatrixEnumeration ReverseGenericMatrixEnumeration
  simp_all

@[grind.]
theorem MatrixEncodingIsCorrect : ∀ (M : Mat n p), WordToMatrix (MatrixToWord M) = M := by
  intro M
  unfold MatrixToWord WordToMatrix
  rw [NatEncodingIsCorrect]
  unfold MatrixEnumeration ReverseMatrixEnumeration
  simp_all

@[grind.]
theorem VectorEncodingIsCorrect : ∀ (n : ℕ) (p : ℕ) [NeZero p] (V : Vec n p), WordToVec n p (VecToWord n p V) = V := by
  intro n p hp M
  unfold VecToWord WordToVec
  rw [NatEncodingIsCorrect]
  unfold VecEnumeration ReverseVecEnumeration
  simp_all

@[grind.]
theorem LWEEncodingIsCorrect : ∀ (n : ℕ) (p : ℕ) [NeZero p] (A : Mat n p) (r : Vec n p), LWEDecoding n p (LWEEncoding n p A r) = (A,r) := by
  intro n p hp A r
  unfold LWEDecoding LWEEncoding
  rw [GenericMatrixEncodingIsCorrect]
  unfold MatrixSplit MatrixAppend
  simp_all
  have h1 : (fun x (y : Fin n) ↦ if y.val = n then r x 0 else A x y) = A := by grind
  have h2 : (fun x (y : Fin 1) ↦ r x 0) = r := by
    have h3 : (y : Fin 1) → y = 0 := by grind
    have h4 : (fun x (y : Fin 1) ↦ r x 0) = (fun x (y : Fin 1) ↦ r x y) := by
      ext x y
      have h5 : y = 0 := by exact h3 y
      rw [h5]
    grind
  rw [h1, h2]

theorem GenericMatrixEncodingIsEfficient : ∀ (n : ℕ) (m : ℕ) (p : ℕ) [NeZero p], Fintype.card (Matrix (Fin n) (Fin m) (ZMod p)) < 2^n → ∀ (M : (Matrix (Fin n) (Fin m) (ZMod p))), (GenericMatrixToWord n m p M).length ≤ n + 1 := by
  unfold GenericMatrixToWord
  intro n m p hp hM M
  have h : (GenericMatrixEnumeration n m p M) < 2^n := by grind
  apply NatEncodingIsEfficient (GenericMatrixEnumeration n m p M) n (by grind) h

theorem MatrixEncodingIsEfficient : ∀ n, Fintype.card (Mat n p) < 2^n → ∀ (M : Mat n p), (MatrixToWord M).length ≤ n + 1 := by
  unfold MatrixToWord
  intro n hM M
  have h : (MatrixEnumeration M) < 2^n := by grind
  apply NatEncodingIsEfficient (MatrixEnumeration M) n (by grind) h

theorem VecEncodingIsEfficient : ∀ (n : ℕ) (p : ℕ) [NeZero p], Fintype.card (Vec n p) < 2^n → ∀ (V : Vec n p), (VecToWord n p V).length ≤ n + 1 := by
  unfold VecToWord
  intro n p hp hV V
  have h : (VecEnumeration V) < 2^n := by grind
  apply NatEncodingIsEfficient (VecEnumeration V) n (by grind) h

theorem FixedLengthMatrixEncodingIsEfficient : ∀ (l : ℕ) (n : ℕ) (m : ℕ) (p : ℕ) [NeZero p], p < 2^l → ∀ (M : Matrix (Fin n) (Fin m) (ZMod p)), (GenericMatrixToWord n m p M).length ≤ 2 * (n*m+1) * (l + 1) := by
  unfold GenericMatrixToWord
  intro l n m p hp hp1 M
  have h1 : Fintype.card (ZMod p) = p := by
    unfold ZMod
    split
    · have hz : 0 ≠ 0 := by exact NeZero.ne 0
      contradiction
    · simp_all
  have h2 : Fintype.card (Matrix (Fin n) (Fin m) (ZMod p)) = p^(n * m) := by
    unfold Matrix
    have h3 : Fintype.card (Fin n → Fin m → ZMod p) = p^(n*m) := by
      rw [Fintype.card_fun, Fintype.card_fin, Fintype.card_fun, Fintype.card_fin, h1]
      exact Eq.symm (Nat.pow_mul' p n m)
    exact h3

  have h3 : GenericMatrixEnumeration n m p M < p^(n*m) := by grind
  have h4 : p ^ (n*m) ≤ (2^(l+1))^(n*m+1) := by
    by_cases h5: n = 0 ∨ m = 0
    · have h6 : p ^ (n*m) = 1 := by exact pow_eq_one_iff_modEq.mpr (congrFun (congrArg HMod.hMod (by grind)) (orderOf p))
      grind
    · have h6 : (2^l)^(n*m+1) ≤ (2^(l+1))^(n*m+1) := by
        have h7 : 2^l ≤ 2^(l+1) := by lia
        exact Nat.pow_le_pow_left h7 (n*m + 1)
      have h7 : (2 ^ l) ^ (n*m) ≤ (2 ^ l) ^ (n*m+1) := by
        exact Nat.pow_le_pow_right (by grind) (by grind)
      have h8 : p^(n*m) ≤ (2 ^ l) ^ (n*m) := by
        exact Nat.pow_le_pow_left (by grind) (n*m)
      grind
  have h5 : (2^(l+1))^(n*m+1) = 2^((l+1) * (n*m+1)) := by
    exact Eq.symm (Nat.pow_mul 2 (l + 1) (n*m + 1))
  have h6 : p ^ (n*m) ≤ 2^((l+1) * (n*m+1)) := by grind
  have h7 : GenericMatrixEnumeration n m p M < 2^((l+1) * (n*m+1)) := by lia
  obtain h6 := NatEncodingIsEfficient (GenericMatrixEnumeration n m p M) ((l+1)*(n*m+1)) (by grind) h7
  grind

theorem FixedLengthVecEncodingIsEfficient : ∀ (l : ℕ) (n : ℕ) (p : ℕ) [NeZero p], p < 2^l → ∀ (V : Vec n p), (VecToWord n p V).length ≤ 2 * (n+1) * (l + 1) := by
  unfold VecToWord
  intro l n p hp hV V
  have h1 : Fintype.card (ZMod p) = p := by
    unfold ZMod
    split
    · have hz : 0 ≠ 0 := by exact NeZero.ne 0
      contradiction
    · simp_all
  have h2 : Fintype.card (Vec n p) = p^n := by
    unfold Vec
    unfold Matrix
    have h3 : Fintype.card (Fin n → Fin 1 → ZMod p) = p^n := by
      rw [Fintype.card_fun, Fintype.card_fin, Fintype.card_fun, Fintype.card_fin, h1]
      lia
    exact h3

  have h3 : VecEnumeration V < p^n := by grind
  have h4 : p ^ n ≤ (2^(l+1))^(n+1) := by
    by_cases h5: n = 0
    · have h6 : p ^ n = 1 := by exact pow_eq_one_iff_modEq.mpr (congrFun (congrArg HMod.hMod h5) (orderOf p))
      grind
    · have h6 : (2^l)^(n+1) ≤ (2^(l+1))^(n+1) := by
        have h7 : 2^l ≤ 2^(l+1) := by lia
        exact Nat.pow_le_pow_left h7 (n + 1)
      have h7 : (2 ^ l) ^ n ≤ (2 ^ l) ^ (n+1) := by
        exact Nat.pow_le_pow_right (by grind) (by grind)
      have h8 : p^n ≤ (2 ^ l) ^ n := by
        exact Nat.pow_le_pow_left (by grind) n
      grind
  have h5 : (2^(l+1))^(n+1) = 2^((l+1) * (n+1)) := by
    exact Eq.symm (Nat.pow_mul 2 (l + 1) (n + 1))
  have h6 : p ^ n ≤ 2^((l+1) * (n+1)) := by grind
  have h7 : VecEnumeration V < 2^((l+1) * (n+1)) := by lia
  obtain h6 := NatEncodingIsEfficient (VecEnumeration V) ((l+1)*(n+1)) (by grind) h7
  grind

noncomputable def ScalarMultiplication (n : ℕ) (p : ℕ) [NeZero p] (v : ZMod p) (r : Vec n p) : Vec n p :=
  let rv : Vec 1 p := fun (_ : Fin 1) (_ : Fin 1) => v
  r * rv

lemma VecAppendTimesMatrixAppend (n : ℕ) (p : ℕ) [NeZero p] (s : (Vec n p)) (v : ZMod p) (A : Mat n p) (r : Vec n p) : ((MatrixAppend n p A r) * (VecAppend n p s v)) = A * s + v • r := by
  ext x y
  repeat' rw [Matrix.add_apply]
  rw [Matrix.mul_apply]
  rw [Matrix.mul_apply]
  unfold MatrixAppend
  unfold VecAppend
  simp_all
  have h2 : y = 0 := by grind
  simp_all
  rw [mul_comm]
  by_cases hzero : n = 0
  · simp_all
    have h10 : ∀ x : Fin 1, x = 0 := by grind
    rw [Finset.sum_dite_of_true]
    simp_all
    grind
  · rw [Finset.sum_dite]
    rw [Finset.univ_eq_attach, Finset.sum_const, Finset.card_attach, nsmul_eq_mul]
    have h5 : Finset.card {x : Fin (n+1) | ↑x = n} = 1 := by
      let S : Finset (Fin (n+1)) := {{val := n, isLt := (by grind)}}
      let T : Finset (Fin (n+1)) := {x : Fin (n+1) | ↑x = n}
      have h6 : T = S := by grind
      unfold T at h6
      rw [h6]
      grind
    rw [h5]
    simp_all only [Fin.isValue, Nat.cast_one, one_mul]
    rw [add_comm]
    rw [add_right_cancel_iff.mpr]
    let f : (a : ↥({x | ¬↑x = n} : Finset (Fin (n + 1)))) → a ∈ Finset.univ → Fin n := (fun a y => {val := a.val.val, isLt := by grind})
    apply Finset.sum_bij f (by grind) (by grind)
    intro b bh
    /-coerce into fin (n+1) then to fin(n) -/
    exact ⟨⟨⟨b.val, by grind⟩, by grind⟩, by grind⟩
    grind


end Matrix

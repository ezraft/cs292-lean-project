import Project.ProjectLib
import Project.Uniform
import Project.Negligible
import Project.PKE
import Project.GroupFamily
import Project.DiscreteGaussian
import Project.MatrixEncoding
import Project.LWE

/-
  A construction of public key encryption from the DDH assumption.
-/

open Cslib Cslib.Probability Cslib.Crypto GroupFamily LWE

variable (prime_gen : ℕ → ℕ) [∀ n, NeZero (prime_gen n)]

@[grind., simp]
noncomputable def LWEGen (n : ℕ) : PMF (Word × Word) :=
  let p := prime_gen n
  /- s, A, e -/
  (PMF.uniformOfFintype ((Matrix.Vec n p) × (Matrix.Mat n p) × (Matrix.Vec n ((p/10)/(n+1) + 1)))).map
    (fun ((s, A, e) : ((Matrix.Vec n p) × (Matrix.Mat n p) × (Matrix.Vec n ((p/10)/(n+1) + 1)))) =>
    (Matrix.LWEEncoding n p A ((A * s + (ConvertVector n ((p/10)/(n+1)+ 1) p e))), Matrix.VecToWord (n+1) p (Matrix.VecAppend n p (-1 • s) (1))))


@[grind., simp]
noncomputable def LWEEnc (n : ℕ) (pk_word : Word) (m : Bool) : PMF (Word) :=
  let p := prime_gen n
  let ⟨A, sAe⟩ := Matrix.LWEDecoding n p pk_word
  let B := Matrix.MatrixAppend n p A sAe
  (PMF.uniformOfFintype (Matrix.Vec n 2)).map
    (fun (r : (Matrix.Vec n 2)) =>
     if m = false then (Matrix.VecToWord (n+1) p ((ConvertVector n 2 p r).transpose * B).transpose)
     else
      let mu : Vec (n+1) p := (fun (x : Fin (n+1)) (_ : Fin 1) => if x = n then Nat.floor (p/2) else 0)
      have h : n + 1 = (n+1) := by
        exact Nat.add_succ (↑n) 0
      let C : Vec (n + 1) p := ((ConvertVector n 2 p r).transpose * B).transpose

      Matrix.VecToWord (n+1) p (C+mu))

@[grind., simp]
noncomputable def LWEDec (n : ℕ) (sk_word : Word) (ct_word : Word) : Bool :=
  let p := prime_gen n
  let V := Matrix.WordToVec (n+1) p ct_word
  let sk := Matrix.WordToVec (n+1) p sk_word
  let pr : ZMod p := (V.transpose * sk) 0 0
  if (ZMod.val pr) ≤ Nat.floor p/4 then false else true

theorem LWEEncFunctionPolynomial (_is_prime : ∀ n, Prime (prime_gen n)) (exp_size : ∀ n,  (prime_gen n) < 2^n) :  ∃ c > 0, ∃ C > 0, ∀ (n : ℕ), ∀ pk sk, (pk,sk) ∈ (LWEGen prime_gen n).support → ∀ (m : Bool), ∀ ct ∈ (LWEEnc prime_gen n pk m).support, ct.length ≤ C * (n^c + 1) := by
  exists 10
  constructor
  · lia
  · exists 10
    constructor
    · lia
    · intro n pk sk genh m ct cth
      let p := prime_gen n
      unfold LWEEnc at cth
      simp_all
      obtain ⟨s, sa, skh⟩ := genh
      obtain ⟨A, e, lweh⟩ := sa
      obtain ⟨y, yh⟩ := cth
      cases m with
      | false =>
        simp at yh
        rw [← lweh] at yh
        repeat' rw [Matrix.LWEEncodingIsCorrect] at yh
        simp at yh
        let B := (Matrix.MatrixAppend n p A (A * s + ConvertVector n ((p/10)/(n+1) + 1) p e))
        let r := (ConvertVector n 2 p y)
        let C := (r.transpose * B).transpose
        have h1 : List.length (Matrix.VecToWord (n + 1) p C) ≤ 2 * (n + 2) * (n + 1) := by
          exact Matrix.FixedLengthVecEncodingIsEfficient n (n+1) p (exp_size n) C
        have h : List.length ct ≤ 2 * (n + 2) * (n + 1) := by
          rw [← yh]
          unfold p C at h1
          simp at h1
          exact h1
        have h3 : 2 * (n + 2) * (n + 1) ≤ 10 * (n ^ 10 + 1) := by
          induction n with grind
        grind
      | true =>
        simp at yh
        rw [← lweh] at yh
        repeat' rw [Matrix.LWEEncodingIsCorrect] at yh
        simp at yh
        let V : Vec (n+1) p := fun (x : Fin (n+1)) (_ : Fin 1) => if x = n then Nat.floor (p/2) else 0
        let B := (Matrix.MatrixAppend n p A (A * s + ConvertVector n ((p/10)/(n+1) + 1) p e))
        let r := ConvertVector n 2 p y
        let C := (r.transpose * B).transpose + V
        have h1 : List.length (Matrix.VecToWord (n + 1) p C) ≤ 2 * (n + 2) * (n + 1) := by
          exact Matrix.FixedLengthVecEncodingIsEfficient n (n+1) p (exp_size n) C
        have h : List.length ct ≤ 2 * (n + 2) * (n + 1) := by
          rw [← yh]
          unfold p C at h1
          simp at h1
          exact h1
        have h3 : 2 * (n + 2) * (n + 1) ≤ 10 * (n ^ 10 + 1) := by
          induction n with grind
        grind

lemma LWEAlwaysCorrectIfZero(_is_prime : ∀ n, Prime (prime_gen n)) (_exp_size : ∀ n,  (prime_gen n) < 2^n) (p_suff_large : ∀ n, (prime_gen n) ≥ 20 ∧ ((prime_gen n)/10)/(n+1) > 1) : ∀ (n : ℕ) [NeZero n], ∀ pk sk, (pk,sk) ∈ (LWEGen prime_gen n).support → ∀ (ct : Word),
    ct ∈ (LWEEnc prime_gen n pk false).support → LWEDec prime_gen n sk ct = false := by
      intro n
      let p := prime_gen n

      intro hn pk sk h1 ct h2
      unfold LWEGen at h1
      simp at h1
      obtain ⟨s, sa, skh⟩ := h1
      obtain ⟨A, e, lweh⟩ := sa
      simp only [LWEDec]
      unfold LWEEnc at h2
      simp at h2
      obtain ⟨r, rh⟩ := h2
      split
      · rfl
      · rename_i h3
        simp at h3
        rw [← rh] at h3
        repeat' rw [Matrix.VectorEncodingIsCorrect] at h3
        rw [← lweh] at h3
        rw [Matrix.LWEEncodingIsCorrect] at h3
        simp at h3
        rw [← skh] at h3
        repeat' rw [Matrix.VectorEncodingIsCorrect] at h3
        have h2 : (p/10)/(n+1) ≠ 0 := by
          exact Nat.ne_zero_of_lt (p_suff_large n).2
        have h : NeZero ((p/10)/(n+1)) := by exact { out := h2 }
        let sv := (ConvertVector n 2 p r).transpose * (ConvertVector n ((p/10)/(n+1) + 1) p e)
        let rc : Vec n p := Matrix.map r fun x ↦ (x.val : ZMod p)
        let ec : Vec n p := Matrix.map e fun x ↦ (x.val : ZMod p)
        have h4 : sv = rc.transpose * ec := by grind [ConvertVector]
        have h5 : (∑ x : Fin n, (rc x 0) * (ec x 0)).val = (sv 0 0).val := by
          unfold HMul.hMul at h4
          unfold Matrix.instHMulOfFintypeOfMulOfAddCommMonoid at h4
          simp at h4
          unfold dotProduct at h4
          simp at h4
          grind
        have h6 : ∀ x, ((rc x 0) * (ec x 0)).val ≤ (p/10)/(n+1) := by
          intro x
          unfold rc ec
          simp
          have h10 : ((rc x 0) * (ec x 0)).val ≤ (rc x 0).val * (ec x 0).val := by
            unfold ec rc
            simp
            exact ZMod.val_mul_le (r x 0).cast (e x 0).cast

          have h12 : (r x 0).val ≤ 1 := by grind
          have h13 : (e x 0).val ≤ (p/10)/(n+1) := by grind
          have hp1 : p / (10 * (n + 1)) < p := by
            apply (Nat.div_lt_iff_lt_mul (by grind)).mpr (by grind)
          have h15 : (r x 0).val < p := by grind
          have h16 : (e x 0).val < p := by
            have he1 : NeZero ((p/10)/(n+1) + 1) := by exact instNeZeroNatHAdd
            have he2 : (e x 0).val ≤ (p/10)/(n+1) := by grind
            have he3 : (p/10) < p := by grind
            have he4 : (p/10)/(n+1) ≤ (p/10) := by exact Nat.div_le_self (p / 10) (n + 1)
            grind
          have h11 : (rc x 0).val * (ec x 0).val ≤ (p/10)/(n + 1) := by
            unfold ec rc
            simp
            rw [ZMod.val_cast_eq_val_of_lt h15]
            rw [ZMod.val_cast_eq_val_of_lt h16]
            exact mul_le_of_le_one_of_le h12 h13
          exact Nat.le_trans h10 h11
        have h20: (∑ x, rc x 0 * ec x 0).val ≤ (∑ x, (rc x 0 * ec x 0).val) := by
          refine Finset.le_sum_nonempty_of_subadditive ZMod.val ?_ ?_ fun i ↦ rc i 0 * ec i 0
          exact fun x y ↦ ZMod.val_add_le x y
          exact Finset.univ_nonempty
        have h21 : ∑ x, (rc x 0 * ec x 0).val ≤ ∑ x : Fin n, (p/10)/(n + 1) := by
          exact Finset.sum_le_sum fun i a ↦ h6 i
        let S : Finset (Fin n ):= Finset.univ
        have h22 : ∀ x ∈ S, (p/10)/(n + 1) = (p/10)/(n + 1) := by grind
        obtain h23 := Finset.sum_eq_card_nsmul h22
        have h24 : S.card = n := by exact Finset.card_fin n
        rw [h24] at h23
        have h25 : (sv 0 0).val ≤ n • (p / 10 / (n + 1)) := by grind
        have h26 : (n+1) • (p / 10 / (n + 1)) ≤ p/10 := by
          exact Nat.mul_div_le (p/10) (n+1)
        have h27 : n • (p / 10 / (n + 1)) ≤ p/10 := by grind
        have h28 : n • (p / 10 / (n + 1)) ≤ p/4 := by grind
        have h29 : (sv 0 0).val ≤ p/4 := by grind
        /- Finally proved that r^T * e^T is a short vector! -/
        simp_all
        rw [← lweh] at rh
        simp [Matrix.LWEEncodingIsCorrect] at rh
        let LWE_Vec := (A * s + ConvertVector n (prime_gen n / 10 / (n + 1) + 1) (prime_gen n) e)
        let B := Matrix.MatrixAppend n (prime_gen n) A LWE_Vec
        let sk_vec := (Matrix.VecAppend n (prime_gen n) (-1 • s) 1)
        have h30 : (rc.transpose * B) * sk_vec = sv := by
          simp_all
          have h31 : B * sk_vec = ec := by
            unfold B sk_vec
            rw [Matrix.VecAppendTimesMatrixAppend n p (-1 • s) 1 A LWE_Vec]
            unfold LWE_Vec
            ext x y
            repeat' rw [Matrix.add_apply]
            simp
            unfold ConvertVector
            unfold ec
            rfl
          rw [Matrix.mul_assoc, h31]
        have h32 : ((rc.transpose * B * sk_vec) 0 0).val ≤ p / 4 := by
          rw [h30]
          exact h29
        have h32 : ((rc.transpose * B * sk_vec) 0 0).val > p / 4 := by
          unfold rc B sk_vec
          unfold ConvertVector at h3
          simp_all
          exact h3
        grind
set_option maxHeartbeats 100000000 in
lemma LWEAlwaysCorrectIfOne(_is_prime : ∀ n, Prime (prime_gen n)) (_exp_size : ∀ n,  (prime_gen n) < 2^n) (p_suff_large : ∀ n, (prime_gen n) ≥ 20 ∧ ((prime_gen n)/10)/(n+1) > 1) : ∀ (n : ℕ) [NeZero n], ∀ pk sk, (pk,sk) ∈ (LWEGen prime_gen n).support → ∀ (ct : Word),
    ct ∈ (LWEEnc prime_gen n pk true).support → LWEDec prime_gen n sk ct = true := by
      intro n
      let p := prime_gen n
      intro hn pk sk h1 ct h2
      unfold LWEGen at h1
      simp at h1
      obtain ⟨s, sa, skh⟩ := h1
      obtain ⟨A, e, lweh⟩ := sa
      simp only [LWEDec]
      unfold LWEEnc at h2
      simp at h2
      obtain ⟨r, rh⟩ := h2
      split
      · rename_i h3
        simp at h3
        rw [← rh] at h3
        repeat' rw [Matrix.VectorEncodingIsCorrect] at h3
        rw [← lweh] at h3
        rw [Matrix.LWEEncodingIsCorrect] at h3
        simp at h3
        rw [← skh] at h3
        repeat' rw [Matrix.VectorEncodingIsCorrect] at h3
        have h2 : (p/10)/(n+1) ≠ 0 := by
          exact Nat.ne_zero_of_lt (p_suff_large n).2
        have h : NeZero ((p/10)/(n+1)) := by exact { out := h2 }
        let sv := (ConvertVector n 2 p r).transpose * (ConvertVector n ((p/10)/(n+1) + 1) p e)
        let rc : Vec n p := Matrix.map r fun x ↦ (x.val : ZMod p)
        let ec : Vec n p := Matrix.map e fun x ↦ (x.val : ZMod p)
        have h4 : sv = rc.transpose * ec := by grind [ConvertVector]
        have h5 : (∑ x : Fin n, (rc x 0) * (ec x 0)).val = (sv 0 0).val := by
          unfold HMul.hMul at h4
          unfold Matrix.instHMulOfFintypeOfMulOfAddCommMonoid at h4
          simp at h4
          unfold dotProduct at h4
          simp at h4
          grind
        have h6 : ∀ x, ((rc x 0) * (ec x 0)).val ≤ (p/10)/(n+1) := by
          intro x
          unfold rc ec
          simp
          have h10 : ((rc x 0) * (ec x 0)).val ≤ (rc x 0).val * (ec x 0).val := by
            unfold ec rc
            simp
            exact ZMod.val_mul_le (r x 0).cast (e x 0).cast

          have h12 : (r x 0).val ≤ 1 := by grind
          have h13 : (e x 0).val ≤ (p/10)/(n+1) := by grind
          have hp1 : p / (10 * (n + 1)) < p := by
            apply (Nat.div_lt_iff_lt_mul (by grind)).mpr (by grind)
          have h15 : (r x 0).val < p := by grind
          have h16 : (e x 0).val < p := by
            have he1 : NeZero ((p/10)/(n+1) + 1) := by exact instNeZeroNatHAdd
            have he2 : (e x 0).val ≤ (p/10)/(n+1) := by grind
            have he3 : (p/10) < p := by grind
            have he4 : (p/10)/(n+1) ≤ (p/10) := by exact Nat.div_le_self (p / 10) (n + 1)
            grind
          have h11 : (rc x 0).val * (ec x 0).val ≤ (p/10)/(n + 1) := by
            unfold ec rc
            simp
            rw [ZMod.val_cast_eq_val_of_lt h15]
            rw [ZMod.val_cast_eq_val_of_lt h16]
            exact mul_le_of_le_one_of_le h12 h13
          exact Nat.le_trans h10 h11
        have h20: (∑ x, rc x 0 * ec x 0).val ≤ (∑ x, (rc x 0 * ec x 0).val) := by
          refine Finset.le_sum_nonempty_of_subadditive ZMod.val ?_ ?_ fun i ↦ rc i 0 * ec i 0
          exact fun x y ↦ ZMod.val_add_le x y
          exact Finset.univ_nonempty
        have h21 : ∑ x, (rc x 0 * ec x 0).val ≤ ∑ x : Fin n, (p/10)/(n + 1) := by
          exact Finset.sum_le_sum fun i a ↦ h6 i
        let S : Finset (Fin n ):= Finset.univ
        have h22 : ∀ x ∈ S, (p/10)/(n + 1) = (p/10)/(n + 1) := by grind
        obtain h23 := Finset.sum_eq_card_nsmul h22
        have h24 : S.card = n := by exact Finset.card_fin n
        rw [h24] at h23
        have h25 : (sv 0 0).val ≤ n • (p / 10 / (n + 1)) := by grind
        have h26 : (n+1) • (p / 10 / (n + 1)) ≤ p/10 := by
          exact Nat.mul_div_le (p/10) (n+1)
        have h27 : n • (p / 10 / (n + 1)) ≤ p/10 := by grind
        have h28 : n • (p / 10 / (n + 1)) ≤ p/4 := by grind
        have h29 : (sv 0 0).val ≤ p/4 := by grind
        /- Finally proved that r^T * e^T is a short vector! -/
        simp_all
        rw [← lweh] at rh
        simp [Matrix.LWEEncodingIsCorrect] at rh
        let LWE_Vec := (A * s + ConvertVector n (prime_gen n / 10 / (n + 1) + 1) (prime_gen n) e)
        let B := Matrix.MatrixAppend n (prime_gen n) A LWE_Vec
        let sk_vec := (Matrix.VecAppend n (prime_gen n) (-1 • s) 1)
        let mu : Vec (n+1) p := fun x x_1 ↦ if x = n then ↑(prime_gen n / 2) else 0
        have h30 : (rc.transpose * B) * sk_vec = sv := by
          simp_all
          have h31 : B * sk_vec = ec := by
            unfold B sk_vec
            rw [Matrix.VecAppendTimesMatrixAppend n p (-1 • s) 1 A LWE_Vec]
            unfold LWE_Vec
            ext x y
            repeat' rw [Matrix.add_apply]
            simp
            unfold ConvertVector
            unfold ec
            rfl
          rw [Matrix.mul_assoc, h31]
        have h32 : ((rc.transpose * B * sk_vec) 0 0).val ≤ p / 4 := by
          rw [h30]
          exact h29
        have h32 : ((((rc.transpose * B).transpose + mu).transpose * sk_vec) 0 0).val ≤ 3 * p / 4 := by
          simp
          rw [Matrix.add_mul]
          rw [Matrix.add_apply]
          rw [h30]
          unfold mu sk_vec
          simp
          rw [Matrix.mul_apply]
          unfold Matrix.VecAppend
          rw [Finset.sum_eq_single ⟨n, by grind⟩]
          simp [Matrix.transpose]
          have h33 : (sv 0 0 + ↑(prime_gen n / 2)).val ≤ (sv 0 0).val + (prime_gen n / 2) := by
            obtain h34 := ZMod.val_add_le (sv 0 0) ↑(prime_gen n / 2)
            rw [ZMod.val_natCast] at h34
            have h35 : p / 2 < p := by lia
            have h36 : p / 2 % p = p /2 := by
              grind [Nat.mod_eq_of_lt]
            rw [h36] at h34
            grind
          have h37 : (sv 0 0).val ≤ p/4 := by
            unfold sv
            unfold ConvertVector
            grind
          grind
          intro b bh bh2
          have hb : b ≠ n := by grind
          simp [hb]
          simp [Matrix.transpose]
          grind
          intro hx
          grind
        have h40 : ((((rc.transpose * B).transpose + mu).transpose * sk_vec) 0 0).val > p / 4 := by
          simp
          rw [Matrix.add_mul]
          rw [Matrix.add_apply]
          rw [h30]
          unfold mu sk_vec
          simp
          rw [Matrix.mul_apply]
          unfold Matrix.VecAppend
          rw [Finset.sum_eq_single ⟨n, by grind⟩]
          simp [Matrix.transpose]
          have h37 : (sv 0 0).val ≤ p/4 := by
            unfold sv
            unfold ConvertVector
            grind
          have h33 : (sv 0 0 + ↑(p / 2)).val > p/4 := by
            have h47 : (sv 0 0 + ↑(p / 2)).val ≤ (sv 0 0).val + (p / 2) := by
              obtain h34 := ZMod.val_add_le (sv 0 0) ↑(p / 2)
              rw [ZMod.val_natCast] at h34
              have h35 : p / 2 < p := by lia
              have h36 : p / 2 % p = p /2 := by
                grind [Nat.mod_eq_of_lt]
              rw [h36] at h34
              grind
            have h50 : (sv 0 0).val + (↑(p / 2) : ZMod p).val < p := by
              have h48 : (sv 0 0).val + p / 2 < p := by grind
              rw [ZMod.val_natCast, Nat.mod_eq_of_lt]
              grind
              grind
            have h51 : (↑(p / 2) : ZMod p).val = p / 2 := by
              rw [ZMod.val_natCast_of_lt]
              grind
            grind [ZMod.val_add_of_lt h50]

          have h37 : p/4 < (sv 0 0 + ↑(prime_gen n / 2)).val  := by
            grind
          exact h37
          intro b bh bh2
          have hb : b ≠ n := by grind
          simp [hb]
          simp [Matrix.transpose]
          intro hx
          simp_all
          intro hx
          simp at hx

        have h41 : ((((rc.transpose * B).transpose + mu).transpose * sk_vec) 0 0).val ≤ p / 4 := by
          unfold rc B sk_vec LWE_Vec
          unfold ConvertVector at h3
          unfold ConvertVector
          simp at h3
          unfold mu
          rw [Matrix.transpose_mul]
          rw [Matrix.transpose_transpose]
          simp
          exact h3
        grind
      · rfl

lemma LWEAlwaysCorrect (is_prime : ∀ n, Prime (prime_gen n)) (exp_size : ∀ n,  (prime_gen n) < 2^n) (p_suff_large : ∀ n, (prime_gen n) ≥ 20 ∧ ((prime_gen n)/10)/(n+1) > 1) : ∀ (n : ℕ) [NeZero n], ∀ pk sk, (pk,sk) ∈ (LWEGen prime_gen n).support → ∀ (m : Bool) (ct : Word),
    ct ∈ (LWEEnc prime_gen n pk m).support → LWEDec prime_gen n sk ct = m := by
    intro n hn pk sk genh m ct
    cases m with
    | false => exact LWEAlwaysCorrectIfZero prime_gen is_prime exp_size p_suff_large n pk sk genh ct
    | true => exact LWEAlwaysCorrectIfOne prime_gen is_prime exp_size p_suff_large n pk sk genh ct

set_option maxHeartbeats 100000000 in
lemma LWECorrect (is_prime : ∀ n, Prime (prime_gen n)) (exp_size : ∀ n,  (prime_gen n) < 2^n) (p_suff_large : ∀ n, (prime_gen n) ≥ 20 ∧ ((prime_gen n)/10)/(n+1) > 1) : ∃ ε : ℕ → ℝ, ∀ (n : ℕ) [NeZero n], ∀ pk sk, (pk,sk) ∈ (LWEGen prime_gen n).support → ∀ (message : Bool), ∃ h : Set.Finite (LWEEnc prime_gen n pk message).support,
    negligible ε ∧
    (∑ ct ∈ {ct ∈ Set.Finite.toFinset h  | (LWEDec prime_gen n sk ct = message)}, (LWEEnc prime_gen n pk message) ct).toReal ≥ ((1 : ℝ) - (ε n))
 := by
      exists 0
      intro n hnot pk sk genh message
      have h : (LWEEnc prime_gen n pk message).support.Finite := by
        obtain h1 := LWEEncFunctionPolynomial prime_gen is_prime exp_size
        obtain ⟨c,hc,C,hC, h2⟩ := h1
        obtain h3 := h2 n pk sk genh message
        let S := {ct : Word | List.length ct ≤ C * (n ^ c + 1)}
        obtain h4 := WordsFinite (C * (n ^ c + 1))
        have h5 : S.Finite := by grind
        have h8 : ∀ (x : Word), x ∈ (LWEEnc prime_gen n pk message).support → x ∈ S := by grind
        have h7 : (LWEEnc prime_gen n pk message).support ⊆ S := by grind
        exact Set.Finite.subset h4 (h2 n pk sk genh message)
      exists h
      constructor
      · unfold negligible
        simp
        intro ε h h2 h3
        exists 1
        grind
      · obtain h1 := LWEAlwaysCorrect prime_gen is_prime exp_size p_suff_large n pk sk genh message
        have h4 : (∑ ct ∈ h.toFinset with LWEDec prime_gen n sk ct = message, (LWEEnc prime_gen n pk message) ct) = (∑ ct ∈ h.toFinset, (LWEEnc prime_gen n pk message) ct) := by
          exact Finset.sum_filter_of_ne fun x a ↦ h1 x
        rw [h4]
        obtain h5 := PMF.mem_support_iff (LWEEnc prime_gen n pk message)
        have h6 : ∀ (ct : Word), ct ∈ (LWEEnc prime_gen n pk message).support ↔ (LWEEnc prime_gen n pk message) ct ≠ 0 := by grind
        have h7 : (LWEEnc prime_gen n pk message).support = h.toFinset := by simp
        have h8 : ∀ (ct : Word), ct ∈ h.toFinset ↔ (LWEEnc prime_gen n pk message) ct ≠ 0 := by grind
        obtain h9 := PMF.tsum_coe (LWEEnc prime_gen n pk message)
        have h10 : (∑ ct ∈ h.toFinset, (LWEEnc prime_gen n pk message) ct) = ∑' (a : Word), (LWEEnc prime_gen n pk message) a := by
          apply Eq.symm (tsum_eq_sum' ?_)
          simp
        simp_all


noncomputable def LWE_PKE (is_prime : ∀ n, Prime (prime_gen n)) (exp_size : ∀ n,  (prime_gen n) < 2^n) (p_suff_large : ∀ n, (prime_gen n) ≥ 20 ∧ ((prime_gen n)/10)/(n+1) > 1) : PKEScheme Bool Word Word Word :=
  PKEScheme.mk (LWEGen prime_gen) (LWEEnc prime_gen) (LWEDec prime_gen) (LWECorrect prime_gen is_prime exp_size p_suff_large)


theorem LWEGenPolynomial (is_prime : ∀ n, Prime (prime_gen n)) (exp_size : ∀ n,  (prime_gen n) < 2^n) (p_suff_large : ∀ n, (prime_gen n) ≥ 20 ∧ ((prime_gen n)/10)/(n+1) > 1)  : GenPolynomial (LWE_PKE prime_gen is_prime exp_size p_suff_large) := by
  exists 10
  constructor
  · lia
  · exists 10
    constructor
    · lia
    · intro n pk sk genh
      let p := prime_gen n
      unfold LWE_PKE at genh
      simp_all
      obtain ⟨s, sa, skh⟩ := genh
      obtain ⟨A, e, lweh⟩ := sa
      constructor
      · unfold Matrix.LWEEncoding at lweh
        let C := (Matrix.MatrixAppend n p A  (A * s + ConvertVector n ((p/10)/(n+1) + 1) p e))
        have h1 : List.length (Matrix.GenericMatrixToWord n (n+1) p C) ≤ 2 * (n * (n+1) + 1) * (n + 1) := by
          exact Matrix.FixedLengthMatrixEncodingIsEfficient n n (n+1) p (exp_size n) C
        have h : List.length pk ≤ 2 * (n * (n+1) + 1) * (n + 1) := by
          rw [← lweh]
          unfold p C at h1
          exact h1
        have h3 : 2 * (n * (n + 1) + 1) * (n + 1) ≤ 10 * (n ^ 10 + 1) := by
            induction n with grind
        grind
      · let C := (Matrix.VecAppend n p (-1 • s) 1)
        have h1 : List.length (Matrix.VecToWord (n + 1) p C) ≤ 2 * (n + 2) * (n + 1) := by
          exact Matrix.FixedLengthVecEncodingIsEfficient n (n+1) p (exp_size n) C
        have h : List.length sk ≤ 2 * (n + 2) * (n + 1) := by
          rw [← skh]
          unfold p C at h1
          simp at h1
          exact h1
        have h3 : 2 * (n + 2) * (n + 1) ≤ 10 * (n ^ 10 + 1) := by
          induction n with grind
        grind

theorem LWEEncPolynomial (is_prime : ∀ n, Prime (prime_gen n)) (exp_size : ∀ n,  (prime_gen n) < 2^n) (p_suff_large : ∀ n, (prime_gen n) ≥ 20 ∧ ((prime_gen n)/10)/(n+1) > 1) : EncPolynomial (LWE_PKE prime_gen is_prime exp_size p_suff_large) := by
  unfold EncPolynomial
  unfold LWE_PKE
  simp only
  exact LWEEncFunctionPolynomial prime_gen is_prime exp_size

theorem LWEAdmissible (is_prime : ∀ n, Prime (prime_gen n)) (exp_size : ∀ n,  (prime_gen n) < 2^n) (p_suff_large : ∀ n, (prime_gen n) ≥ 20 ∧ ((prime_gen n)/10)/(n+1) > 1) : AdmissiblePKEScheme (LWE_PKE prime_gen is_prime exp_size p_suff_large) := by grind [AdmissiblePKEScheme, LWEEncPolynomial, LWEGenPolynomial]

theorem LWESecure (is_prime : ∀ n, Prime (prime_gen n)) (exp_size : ∀ n,  (prime_gen n) < 2^n) (p_suff_large : ∀ n, (prime_gen n) ≥ 20 ∧ ((prime_gen n)/10)/(n+1) > 1) : Secure (LWE_PKE prime_gen is_prime exp_size p_suff_large)  (LWEAdmissible prime_gen is_prime exp_size p_suff_large) := by sorry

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
  (PMF.uniformOfFintype ((Matrix.Vec n p) × (Matrix.Mat n p) × (Matrix.Vec n (p/10 + 1)))).map
    (fun ((s, A, e) : ((Matrix.Vec n p) × (Matrix.Mat n p) × (Matrix.Vec n (p/10 + 1)))) =>
    (Matrix.LWEEncoding n p A ((s.transpose * A + (ConvertVector n (p/10 + 1) p e).transpose)).transpose, Matrix.VecToWord (n+1) p (Matrix.VecAppend n p s (-1))))


@[grind., simp]
noncomputable def LWEEnc (n : ℕ) (pk_word : Word) (m : Bool) : PMF (Word) :=
  let p := prime_gen n
  let ⟨A, sAe⟩ := Matrix.LWEDecoding n p pk_word
  let B := Matrix.MatrixAppend n p A sAe
  (PMF.uniformOfFintype (Matrix.Vec n 2)).map
    (fun (r : (Matrix.Vec n 2)) =>
     if m = false then (Matrix.VecToWord (n+1) p ((ConvertVector n 2 p r).transpose * B).transpose)
     else
      let mu : Vec (n+1) p := (fun (x : Fin (n+1)) (_ : Fin 1) => if x = 0 then Nat.floor (p/2) else 0)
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
  if (ZMod.val pr) < Nat.floor p/4 then false else true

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
        let C := ((Matrix.MatrixAppend n p A (Matrix.transpose A * s + ConvertVector n (p / 10 + 1) p e)).transpose * ConvertVector n 2 p y)
        have h1 : List.length (Matrix.VecToWord (n + 1) p C) ≤ 2 * (n + 2) * (n + 1) := by
          exact Matrix.FixedLengthVecEncodingIsEfficient n (n+1) p (exp_size n) C
        have h : List.length ct ≤ 2 * (n + 2) * (n + 1) := by
          rw [← yh]
          unfold p C at h1
          exact h1
        have h3 : 2 * (n + 2) * (n + 1) ≤ 10 * (n ^ 10 + 1) := by
          induction n with grind
        grind
      | true =>
        simp at yh
        rw [← lweh] at yh
        repeat' rw [Matrix.LWEEncodingIsCorrect] at yh
        simp at yh
        let V : Vec (n+1) p := fun (x : Fin (n+1)) (_ : Fin 1) => if x = 0 then Nat.floor (p/2) else 0
        let C := ((Matrix.MatrixAppend n p A (Matrix.transpose A * s + ConvertVector n (p / 10 + 1) p e)).transpose * ConvertVector n 2 p y + V)
        have h1 : List.length (Matrix.VecToWord (n + 1) p C) ≤ 2 * (n + 2) * (n + 1) := by
          exact Matrix.FixedLengthVecEncodingIsEfficient n (n+1) p (exp_size n) C
        have h : List.length ct ≤ 2 * (n + 2) * (n + 1) := by
          rw [← yh]
          unfold p C at h1
          exact h1
        have h3 : 2 * (n + 2) * (n + 1) ≤ 10 * (n ^ 10 + 1) := by
          induction n with grind
        grind

lemma LWECorrect (is_prime : ∀ n, Prime (prime_gen n)) (exp_size : ∀ n,  (prime_gen n) < 2^n) : ∃ ε : ℕ → ℝ, ∀ (n : ℕ), ∀ pk sk, (pk,sk) ∈ (LWEGen prime_gen n).support → ∀ (message : Bool), ∃ h : Set.Finite (LWEEnc prime_gen n pk message).support,
    negligible ε ∧
    (∑ ct ∈ {ct ∈ Set.Finite.toFinset h  | (LWEDec prime_gen n sk ct = message)}, (LWEEnc prime_gen n pk message) ct).toReal ≥ ((1 : ℝ) - (ε n))
 := by
    sorry


noncomputable def LWE_PKE (is_prime : ∀ n, Prime (prime_gen n)) (exp_size : ∀ n,  (prime_gen n) < 2^n) : PKEScheme Bool Word Word Word :=
  PKEScheme.mk (LWEGen prime_gen) (LWEEnc prime_gen) (LWEDec prime_gen) (LWECorrect prime_gen is_prime exp_size)


theorem LWEGenPolynomial (is_prime : ∀ n, Prime (prime_gen n)) (exp_size : ∀ n,  (prime_gen n) < 2^n) : GenPolynomial (LWE_PKE prime_gen is_prime exp_size) := by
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
        let C := (Matrix.MatrixAppend n p A  (Matrix.transpose A * s + ConvertVector n (p/10 + 1) p e))
        have h1 : List.length (Matrix.GenericMatrixToWord n (n+1) p C) ≤ 2 * (n * (n+1) + 1) * (n + 1) := by
          exact Matrix.FixedLengthMatrixEncodingIsEfficient n n (n+1) p (exp_size n) C
        have h : List.length pk ≤ 2 * (n * (n+1) + 1) * (n + 1) := by
          rw [← lweh]
          unfold p C at h1
          exact h1
        have h3 : 2 * (n * (n + 1) + 1) * (n + 1) ≤ 10 * (n ^ 10 + 1) := by
            induction n with grind
        grind
      · let C := (Matrix.VecAppend n p s (-1))
        have h1 : List.length (Matrix.VecToWord (n + 1) p C) ≤ 2 * (n + 2) * (n + 1) := by
          exact Matrix.FixedLengthVecEncodingIsEfficient n (n+1) p (exp_size n) C
        have h : List.length sk ≤ 2 * (n + 2) * (n + 1) := by
          rw [← skh]
          unfold p C at h1
          exact h1
        have h3 : 2 * (n + 2) * (n + 1) ≤ 10 * (n ^ 10 + 1) := by
          induction n with grind
        grind

theorem LWEEncPolynomial (is_prime : ∀ n, Prime (prime_gen n)) (exp_size : ∀ n,  (prime_gen n) < 2^n) : EncPolynomial (LWE_PKE prime_gen is_prime exp_size) := by
  unfold EncPolynomial
  unfold LWE_PKE
  simp only
  exact LWEEncFunctionPolynomial prime_gen is_prime exp_size

theorem LWEAdmissible (is_prime : ∀ n, Prime (prime_gen n)) (exp_size : ∀ n,  (prime_gen n) < 2^n) : AdmissiblePKEScheme (LWE_PKE prime_gen is_prime exp_size) := by grind [AdmissiblePKEScheme, LWEEncPolynomial, LWEGenPolynomial]

theorem LWESecure (is_prime : ∀ n, Prime (prime_gen n)) (exp_size : ∀ n,  (prime_gen n) < 2^n) : Secure (LWE_PKE prime_gen is_prime exp_size)  (LWEAdmissible prime_gen is_prime exp_size) := by sorry

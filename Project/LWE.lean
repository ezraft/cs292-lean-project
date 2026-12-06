import Project.ProjectLib
import Project.Uniform
import Project.Negligible
import Project.PKE
import Project.GroupFamily
import Project.MatrixEncoding
import Project.DiscreteGaussian

/-
  The LWE assumption states that if s is a random vector, A is a random matrix, and e is sampled from an error distribution of short vectors, then As + e is computationally indistinguishable from a random matrix.
-/

open Cslib Cslib.Probability Cslib.Crypto GroupFamily Matrix

variable (prime_gen : ℕ → ℕ) [∀ n, NeZero (prime_gen n)] (is_prime : ∀ n, Prime (prime_gen n)) (exp_size : ∀ n,  (prime_gen n) < 2^n)

namespace LWE

variable {n : ℕ} {p : ℕ} [NeZero p]

abbrev Mat (n : ℕ) (p : ℕ) := Matrix (Fin n) (Fin n) (ZMod p)
abbrev Vec (n : ℕ) (p : ℕ) := Matrix (Fin n) (Fin 1) (ZMod p)

/- Defining a Gaussian distribution is very hard, so we sidestep this issue by providing the error distribution in the definition of the experiment -/
noncomputable def LWE_real (n : ℕ) (adv : Adversary) (err : PMF (Matrix.Vec n (prime_gen n))) : ProbComp Bool := do
  let p := prime_gen n
  let A ← OracleComp.sample (uniform_zmodp_matrix n p)
  let s ← OracleComp.sample (uniform_zmodp_vector n p)
  let e ← OracleComp.sample (err)
  adv n (Matrix.LWEEncoding n p A (A * s + e))

noncomputable def LWE_ideal (n : ℕ) (adv : Adversary) (_ : PMF (Matrix.Vec n (prime_gen n))) : ProbComp Bool := do
  let p := prime_gen n
  let A ← OracleComp.sample (uniform_zmodp_matrix n p)
  let s ← OracleComp.sample (uniform_zmodp_vector n p)
  adv n (Matrix.LWEEncoding n p A s)

end LWE



/- The LWE assumption: for some families of error distributions, (A, s^TA + e) is not distinguishable from (A,r). -/
def LWE_SecureN (n : ℕ) (err : PMF (Matrix.Vec n (prime_gen n))) (ε : ℕ → ℝ) (a : PPTAdversary) :=
    advantage (LWE.LWE_real prime_gen n a.adv err) (LWE.LWE_ideal prime_gen n a.adv err)  ≤ ε n

/- TODO: distribution family -/
def LWE_Secure :=
  ∀ (a : PPTAdversary), ∃ (ε : ℕ → ℝ) (_ : negligible ε), ∀ (n : ℕ+), LWE_SecureN prime_gen n (UniformShortZModVector n (prime_gen n)) ε a

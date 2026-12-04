import Project.ProjectLib
import Project.Uniform
import Project.Negligible
import Project.MatrixEncoding

/-
  Formalizes Discrete Gaussian distribution with fixed mean and variance. For now, we use a uniform distribution with small mean.
-/

open Cslib Cslib.Probability Cslib.Crypto


/- PMF on ZModn with maximum mx -/
noncomputable def BoundedZMod (n : ℕ) (mx : ℕ) : PMF (ZMod n) :=
  (uniform_nat (mx + 1)).map (fun (x : Fin (mx + 1)) => x.toNat)

noncomputable def ShortZMod (n : ℕ) : PMF (ZMod n) :=
  BoundedZMod n (n/10)

noncomputable def ConvertVector (n : ℕ) (p₁ : ℕ) (p₂ : ℕ) [NeZero p₁] [NeZero p₂]  (M : Matrix.Vec n p₁) : Matrix.Vec n p₂ :=
  M.map (fun (x : ZMod p₁) => x.val)

noncomputable def UniformShortZModVector (n : ℕ) (p : ℕ) [NeZero p] : PMF (Matrix.Vec n p) :=
  (uniform_zmodp_vector n (p/10 + 1)).map (fun (x : Matrix.Vec n (p/10 + 1)) => ConvertVector n (p/10 + 1) p x)

def DiscreteGaussian (n : ℕ) (μ : ℕ) : PMF (Fin n) :=

  sorry

def DiscreteGaussianZMod (n : ℕ) (μ : ℕ) : PMF (ZMod n) :=
  sorry

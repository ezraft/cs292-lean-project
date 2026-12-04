import Project.ProjectLib
import Project.Uniform
import Project.Negligible
import Project.PKE

/-
  Formalizes group families and their encoding into words.
-/

open Cslib Cslib.Probability Cslib.Crypto


abbrev GroupFamily := ℕ → Type*

variable (Gf : GroupFamily) [∀ n, DecidableEq (Gf n)] [∀ n, Group (Gf n)] [∀ n, Finite (Gf n)] [∀ n, Nontrivial (Gf n)] [∀ n, IsCyclic (Gf n)] [∀ n, Fintype (Gf n)] (_ : ∀ n, Prime (Fintype.ofFinite (Gf n)).card)
variable (G : Type*) [DecidableEq G] [Group G] [Finite G] [Nontrivial G] [IsCyclic G] [Fintype G] (_ : Prime (Fintype.ofFinite G).card)


namespace GroupFamily

@[grind]
noncomputable def WordToNat (w : Word) : ℕ :=
  List.foldr (fun (b : Bool) (a : ℕ) => 2 * a + b.toNat) 0 w

@[ grind]
noncomputable def NatToWord (n : ℕ) : Word :=
  if n = 0 then [false] else [(n % 2) == 1] ++ NatToWord (n/2)

theorem FixedLengthWordsFinite : ∀ (M : ℕ), {w : Word | List.length w = M}.Finite := by
  intro M
  induction M with
  | zero =>
    have h1 : {w : Word | List.length w = 0} = {[]} := by
      ext x; exact List.length_eq_zero_iff
    simp_all
  | succ m ih1 =>
    have h3 : {w : Word | List.length w = m + 1} = {false :: w | w ∈ {w : Word | List.length w = m}} ∪ {true :: w | w ∈ {w | List.length w = m}} := by
      have hm : m + 1 > 0 := by lia
      ext w
      constructor
      · intro h
        have hw : w ≠ [] := by grind
        have h4 : (w = (List.head w hw) :: List.tail w) := by grind
        cases h7 : w.head hw with grind
      · intro h
        cases h with grind
    have h4 : {x | ∃ w ∈ {w | List.length w = m}, false :: w = x}.Finite := by
      exact Set.Finite.of_surjOn (List.cons false) (fun id a_1 ↦ a_1) ih1
    have h5 : {x | ∃ w ∈ {w | List.length w = m}, true :: w = x}.Finite := by
      exact Set.Finite.of_surjOn (List.cons true) (fun id a_1 ↦ a_1) ih1
    rw [h3]
    simp_all

theorem WordsFinite : ∀ (M : ℕ), {w : Word | List.length w ≤ M}.Finite := by
  intro M
  induction M with
  | zero => simp_all
  | succ m ih =>
    have h2 : {w : Word | List.length w ≤ m + 1} = {w : Word | List.length w ≤ m} ∪ {w : Word | List.length w = m + 1} := by
      ext x
      constructor
      repeat' grind
    simp_all [FixedLengthWordsFinite]

@[grind]
noncomputable def GroupEltEnumeration (g : G) : ℕ :=
  (Fintype.equivFin G) g

@[grind]
noncomputable def ReverseGroupEltEnumeration : ℕ → G :=
  fun n =>
    if h: n < Fintype.card G then
      let nFin := { val := n, isLt := h}
      (Fintype.equivFin G).2 nFin
    else (1 : G)

@[grind]
noncomputable def GroupEltEncoding (g : G) : Word :=
  NatToWord (GroupEltEnumeration G g)

@[ grind]
noncomputable def WordToGroupElt (w : Word) : G :=
  ReverseGroupEltEnumeration G (WordToNat w)

noncomputable def GroupProductEncoding (elt : G × G) : Word :=
  (GroupEltEncoding (G × G) elt)

noncomputable def DDHEncoding (elt : G × G × G) : Word :=
  (GroupEltEncoding G elt.1) ++ (GroupEltEncoding G elt.2.1) ++ (GroupEltEncoding G elt.2.2)

def nonTrivElts : Finset G :=
  {(g : G) | g ≠ 1}

@[grind.]
theorem WordToNat_append : ∀ (a : Bool) (b : Word), WordToNat (a :: b) = a.toNat + 2 * WordToNat b := by
  grind [WordToNat]

@[grind.]
theorem NatEncodingIsCorrect : ∀ (n : ℕ), WordToNat (NatToWord n) = n := by
  intro n
  induction n using Nat.strong_induction_on with
  | h n ih =>
    unfold NatToWord
    split
    · simp_all [WordToNat]
    · obtain h1 := ih (n/2)
      have h2 : n/2 < n := by lia
      obtain h3 := h1 h2
      rw [List.singleton_append]
      rw [WordToNat_append]
      rw [h3]
      by_cases h4 : n % 2 == 1
      repeat' grind

omit [DecidableEq G] [Finite G] [Nontrivial G] [IsCyclic G] in
theorem GroupEltEncodingIsCorrect : ∀ (g : G), WordToGroupElt G (GroupEltEncoding G g) = g := by
  intro g
  simp only [GroupEltEncoding, WordToGroupElt, ReverseGroupEltEnumeration]
  have h1 : WordToNat (NatToWord (GroupEltEnumeration G g)) = (GroupEltEnumeration G g) := by grind
  simp only [h1]
  simp [GroupEltEnumeration]

@[grind.]
theorem NatEncodingIsEfficient : ∀ (m : ℕ), ∀ n ≥ 0, m < 2^n → (NatToWord m).length ≤ n + 1 := by
  intro m n hn h
  induction n generalizing m with
  | zero => grind
  | succ m1 ih =>
    unfold NatToWord
    split
    · grind
    · have h2 : m1 ≥ 0 := by grind
      have h3 : m/2 < 2^m1 := by grind
      obtain h4 := ih (m/2) h2 h3
      rw [List.length_append]
      grind

omit [DecidableEq G] [Group G] [Finite G] [Nontrivial G] [IsCyclic G] in
theorem GroupEncodingIsEfficient : ∀ n ≥ 0, Fintype.card G < 2^n → ∀ (g : G), (GroupEltEncoding G g).length ≤ n + 1 := by
  unfold GroupEltEncoding
  intro n hn hg g
  have h : (GroupEltEnumeration G g) < 2^n := by grind
  apply NatEncodingIsEfficient (GroupEltEnumeration G g) n hn h

end GroupFamily

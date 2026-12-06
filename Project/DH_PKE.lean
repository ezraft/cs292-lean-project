import Project.ProjectLib
import Project.Uniform
import Project.Negligible
import Project.PKE
import Project.GroupFamily
import Project.DDH

/-
  A construction of public key encryption from the DDH assumption.
-/

open Cslib Cslib.Probability Cslib.Crypto GroupFamily

variable (Gf : GroupFamily) [∀ n, DecidableEq (Gf n)] [∀ n, Group (Gf n)] [∀ n, Finite (Gf n)] [∀ n, Nontrivial (Gf n)] [∀ n, IsCyclic (Gf n)] [∀ n, Fintype (Gf n)]

@[grind., simp]
noncomputable def DDHGen (n : ℕ) : PMF (Word × Word) :=
  let G := Gf n
  let p := Fintype.card G

  let nontriv := Nontrivial G
  have h : Nonempty (nonTrivElts G) := by
    expose_names
    obtain h2 :=  G
    obtain ⟨x, y, hxy⟩ := nontrivial_iff.mp (inst_3 n)
    simp_all
    simp [nonTrivElts]
    by_cases h3: x = 1
    · exists y
      rw [eq_comm]
      simp_all
    · exists x
  (PMF.uniformOfFintype ((nonTrivElts G) × (Fin p))).map
    (fun ((g, a) : ((nonTrivElts G) × (Fin p))) =>
    (GroupProductEncoding G (g, g^(Fin.val a)), NatToWord (Fin.val a)))

@[grind., simp]
noncomputable def DDHEnc (n : ℕ) (pk_word : Word) (m : Bool) : PMF (Word) :=
  let G := Gf n
  let pk := WordToGroupElt (G × G) pk_word
  let p := Fintype.card G

  let (g, ga) := pk
  if m = False then
    (PMF.uniformOfFintype (Fin p)).map
    (fun (b : Fin p) => GroupProductEncoding G (g^(Fin.val b), ga^(Fin.val b)))
  else
    (PMF.uniformOfFintype (Fin p)).map
    (fun (b : Fin p) => GroupProductEncoding G (g^(Fin.val b), g * ga^(Fin.val b)))

@[grind., simp]
noncomputable def DDHDec (n : ℕ) (sk_word : Word) (ct_word : Word) : Bool :=
  let G := Gf n
  let sk := WordToNat sk_word
  let ct := WordToGroupElt (G × G) ct_word
  let (gb, gabct) := ct
  ((gabct)/(gb^sk)) ≠ (1 : G)

omit [∀ (n : ℕ), Finite (Gf n)] [∀ (n : ℕ), IsCyclic (Gf n)] in
lemma DDHAlwaysCorrect : ∀ (n : ℕ), ∀ pk sk, (pk,sk) ∈ (DDHGen Gf n).support → ∀ (m : Bool) (ct : Word),
    ct ∈ (DDHEnc Gf n pk m).support → DDHDec Gf n sk ct = m := by
      intro n
      let G := Gf n
      let p := Fintype.card G

      intro pk sk h1 m ct h2
      unfold DDHGen at h1
      simp at h1
      obtain ⟨g,gh,a,h3,h4⟩ := h1
      simp only [DDHDec]
      unfold DDHEnc at h2
      simp only [eq_iff_iff, iff_false, Bool.not_eq_true, PMF.mem_support_iff, ne_eq] at h2
      split at h2
      · simp only [PMF.map_apply, PMF.uniformOfFintype_apply, Fintype.card_fin, tsum_fintype, Finset.sum_eq_zero_iff, Finset.mem_univ,
        ite_eq_right_iff, ENNReal.inv_eq_zero, ENNReal.natCast_ne_top, imp_false, forall_const, not_forall,
        Decidable.not_not] at h2
        obtain ⟨b, h6⟩ := h2
        rw [eq_comm] at h3
        rw [h3] at h6
        simp only [GroupProductEncoding] at h6
        repeat' rw [GroupEltEncodingIsCorrect (G × G)] at h6
        simp only at h6
        rw [h6]
        repeat' rw [GroupEltEncodingIsCorrect (G × G)]
        rw [← h4]
        have h7 : (g ^ (Int.ofNat a.toNat)) ^ (Int.ofNat b.toNat) = (g ^ (Int.ofNat b.toNat)) ^ (Int.ofNat a.toNat) := by
          exact zpow_comm g (Int.ofNat a.toNat) (Int.ofNat b.toNat)

        have h8 : (g ^ (Int.ofNat a.toNat)) ^ (Int.ofNat b.toNat) / (g ^ (Int.ofNat b.toNat)) ^ (Int.ofNat a.toNat) = (1 : G) := by
          exact div_eq_one_of_eq h7

        rw [NatEncodingIsCorrect]
        rename_i m_F
        rw [m_F]
        simp_all

      · simp only [PMF.map_apply, PMF.uniformOfFintype_apply, Fintype.card_fin, tsum_fintype, Finset.sum_eq_zero_iff, Finset.mem_univ,
        ite_eq_right_iff, ENNReal.inv_eq_zero, ENNReal.natCast_ne_top, imp_false, forall_const, not_forall,
        Decidable.not_not] at h2
        obtain ⟨b, h6⟩ := h2
        rw [eq_comm] at h3
        rw [h3] at h6
        simp only [GroupProductEncoding] at h6
        repeat' rw [GroupEltEncodingIsCorrect (G × G)] at h6
        simp only at h6
        rw [h6]
        repeat' rw [GroupEltEncodingIsCorrect (G × G)]
        rw [← h4]
        have h7 : (g ^ (Int.ofNat a.toNat)) ^ (Int.ofNat b.toNat) = (g ^ (Int.ofNat b.toNat)) ^ (Int.ofNat a.toNat) := by
          exact zpow_comm g (Int.ofNat a.toNat) (Int.ofNat b.toNat)

        have h8 : (g ^ (Int.ofNat a.toNat)) ^ (Int.ofNat b.toNat) / (g ^ (Int.ofNat b.toNat)) ^ (Int.ofNat a.toNat) = (1 : G) := by
          exact div_eq_one_of_eq h7

        rw [NatEncodingIsCorrect]
        rename_i m_T
        simp at m_T
        rw [m_T]
        simp [nonTrivElts] at gh
        simp_all

omit [∀ (n : ℕ), IsCyclic (Gf n)] in
theorem DDHEncFunctionPolynomial (_ : ∀ n, Prime (Fintype.ofFinite (Gf n)).card) (exp_size : ∀ n, Fintype.card (Gf n) ≤ 2^n) :  ∃ c > 0, ∃ C > 0, ∀ n, ∀ pk sk, (pk,sk) ∈ (DDHGen Gf n).support → ∀ (m : Bool), ∀ ct ∈ (DDHEnc Gf n pk m).support, ct.length ≤ C * (n^c + 1) := by
  exists 1
  constructor
  · lia
  · exists 10
    constructor
    · lia
    intro n pk sk ench
    simp
    simp [GroupProductEncoding]
    simp_all
    obtain ⟨g, ga, a, pkh, skh⟩ := ench
    constructor
    · have ht1 : 2 * (n + 1) ≥ 0 := by lia
      obtain ht2 := exp_size n
      have ht3 : Fintype.card (Gf n) < 2 ^ ((n : ℕ) + 1) := by grind
      obtain ht4 := Nat.mul_self_lt_mul_self ht3
      have ht5 : Fintype.card (Gf n × Gf n) < 2 ^ (2 * ((n : ℕ)+1)) := by
        simp_all
        have ht6 : 2 ^ ((n : ℕ)+1) * 2^((n : ℕ)+1) = 2 ^ (2 * ((n : ℕ) + 1)) := by
          rw [← Nat.pow_add]
          lia
        grind
      obtain h1 := GroupEncodingIsEfficient (Gf n × Gf n) (2 * ((n : ℕ)+1)) ht1
      rw [GroupProductEncoding] at pkh
      rw [← pkh]
      intro b
      obtain h2 := h1 ht5 (g^b.toNat, (g^a.toNat)^b.toNat)
      rw [GroupEltEncodingIsCorrect]

      have h7 : 2 * (n + 1) + 1 ≤ 1000 * (n+1) := by grind
      grind
    · have ht : 2 * (n+1) ≥ 0 := by lia
      obtain ht2 := exp_size n
      have ht3 : Fintype.card (Gf n) < 2 ^ ((n : ℕ) + 1) := by grind
      obtain ht4 := Nat.mul_self_lt_mul_self ht3
      have ht5 : Fintype.card (Gf n × Gf n) < 2 ^ (2 * ((n : ℕ)+1)) := by
        simp_all
        have ht6 : 2 ^ ((n : ℕ)+1) * 2^((n : ℕ)+1) = 2 ^ (2 * ((n : ℕ) + 1)) := by
          rw [← Nat.pow_add]
          lia
        grind
      obtain h1 := GroupEncodingIsEfficient (Gf n × Gf n) (2 * ((n : ℕ)+1)) ht
      rw [GroupProductEncoding] at pkh
      rw [← pkh]
      intro b
      obtain h2 := h1 ht5 (g^b.toNat, (g^a.toNat)^b.toNat)
      simp [GroupEltEncodingIsCorrect]
      grind



omit [∀ (n : ℕ), IsCyclic (Gf n)] in
lemma DDHCorrect (prime_order : ∀ n, Prime (Fintype.ofFinite (Gf n)).card) (exp_size : ∀ n, Fintype.card (Gf n) ≤ 2^n) : ∃ ε : ℕ → ℝ, ∀ n [NeZero n], ∀ pk sk, (pk,sk) ∈ (DDHGen Gf n).support → ∀ (message : Bool), ∃ h : Set.Finite (DDHEnc Gf n pk message).support,
    negligible ε ∧
    (∑ ct ∈ {ct ∈ Set.Finite.toFinset h  | (DDHDec Gf n sk ct = message)}, (DDHEnc Gf n pk message) ct).toReal ≥ ((1 : ℝ) - (ε n))
 := by
      exists 0
      intro n hn pk sk genh message
      have h : (DDHEnc Gf n pk message).support.Finite := by
        obtain h1 := DDHEncFunctionPolynomial Gf prime_order exp_size
        obtain ⟨c,hc,C,hC, h2⟩ := h1
        obtain h3 := h2 n pk sk genh message
        let S := {ct : Word | List.length ct ≤ C * (n ^ c + 1)}
        obtain h4 := WordsFinite (C * (n ^ c + 1))
        have h5 : S.Finite := by grind
        have h8 : ∀ (x : Word), x ∈ (DDHEnc Gf n pk message).support → x ∈ S := by grind
        have h7 : (DDHEnc Gf n pk message).support ⊆ S := by grind
        exact Set.Finite.subset h4 (h2 n pk sk genh message)
      exists h
      constructor
      · unfold negligible
        simp
        intro ε h h2 h3
        exists 1
        grind
      · obtain h1 := DDHAlwaysCorrect Gf n pk sk genh message
        have h4 : (∑ ct ∈ h.toFinset with DDHDec Gf n sk ct = message, (DDHEnc Gf n pk message) ct) = (∑ ct ∈ h.toFinset, (DDHEnc Gf n pk message) ct) := by
          exact Finset.sum_filter_of_ne fun x a ↦ h1 x
        rw [h4]
        obtain h5 := PMF.mem_support_iff (DDHEnc Gf n pk message)
        have h6 : ∀ (ct : Word), ct ∈ (DDHEnc Gf n pk message).support ↔ (DDHEnc Gf n pk message) ct ≠ 0 := by grind
        have h7 : (DDHEnc Gf n pk message).support = h.toFinset := by simp
        have h8 : ∀ (ct : Word), ct ∈ h.toFinset ↔ (DDHEnc Gf n pk message) ct ≠ 0 := by grind
        obtain h9 := PMF.tsum_coe (DDHEnc Gf n pk message)
        have h10 : (∑ ct ∈ h.toFinset, (DDHEnc Gf n pk message) ct) = ∑' (a : Word), (DDHEnc Gf n pk message) a := by
          apply Eq.symm (tsum_eq_sum' ?_)
          simp
        simp_all


noncomputable def DDH_PKE (prime_order : ∀ n, Prime (Fintype.ofFinite (Gf n)).card) (exp_size : ∀ n, Fintype.card (Gf n) ≤ 2^n) : PKEScheme Bool Word Word Word :=
  PKEScheme.mk (DDHGen Gf) (DDHEnc Gf) (DDHDec Gf) (DDHCorrect Gf prime_order exp_size)

omit [∀ (n : ℕ), IsCyclic (Gf n)] in
theorem DDHGenPolynomial (prime_order : ∀ n, Prime (Fintype.ofFinite (Gf n)).card) (exp_size : ∀ n, Fintype.card (Gf n) ≤ 2^n) : GenPolynomial (DDH_PKE Gf prime_order exp_size) := by
  exists 1
  constructor
  · lia
  · exists 10
    constructor
    · lia
    intro n pk sk genh
    simp
    unfold DDH_PKE at genh
    simp_all
    obtain ⟨g, ga, a, pkh, skh⟩ := genh
    constructor
    · have ht : 2 * (n+1) ≥ 0 := by lia
      obtain ht2 := exp_size n
      have ht3 : Fintype.card (Gf n) < 2 ^ (n + 1) := by grind
      obtain ht4 := Nat.mul_self_lt_mul_self ht3
      have ht5 : Fintype.card (Gf n × Gf n) < 2 ^ (2 * (n+1)) := by
        simp_all
        have ht6 : 2 ^ (n+1) * 2^(n+1) = 2 ^ (2 * (n + 1)) := by
          rw [← Nat.pow_add]
          lia
        grind
      obtain h1 := GroupEncodingIsEfficient (Gf n × Gf n) (2 * (n+1)) ht
      rw [GroupProductEncoding] at pkh
      rw [← pkh]
      obtain h2 := h1 ht5 (g, g^a.toNat)
      grind
    · rw [← skh]
      obtain ht : n ≥ 0 := by lia
      have ha_sz : a.val < 2^n := by
        obtain h2 := exp_size n
        have h3 : a.val < Fintype.card (Gf n) := by lia
        grind
      obtain h1 := NatEncodingIsEfficient a n ht
      grind

omit [∀ (n : ℕ), IsCyclic (Gf n)] in
theorem DDHEncPolynomial (prime_order : ∀ n, Prime (Fintype.ofFinite (Gf n)).card) (exp_size : ∀ n, Fintype.card (Gf n) ≤ 2^n) : EncPolynomial (DDH_PKE Gf prime_order exp_size) := by
  unfold EncPolynomial
  unfold DDH_PKE
  simp only
  exact DDHEncFunctionPolynomial Gf prime_order exp_size

omit [∀ (n : ℕ), IsCyclic (Gf n)] in
theorem DDHAdmissible (prime_order : ∀ n, Prime (Fintype.ofFinite (Gf n)).card) (exp_size : ∀ n, Fintype.card (Gf n) ≤ 2^n) : AdmissiblePKEScheme (DDH_PKE Gf prime_order exp_size) := by grind [AdmissiblePKEScheme, DDHEncPolynomial, DDHGenPolynomial]

theorem DDHSecure (prime_order : ∀ n, Prime (Fintype.ofFinite (Gf n)).card) (exp_size : ∀ n, Fintype.card (Gf n) ≤ 2^n) : Secure (DDH_PKE Gf prime_order exp_size)  (DDHAdmissible Gf prime_order exp_size) := by sorry

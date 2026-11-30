# Preuve d'effort - Passe 8 (30/11/2026)

Environnement : Frama-C 33.0 (Arsenic), Why3 1.6.0, modele Typed+ref+float,
sandbox Ubuntu x86_64 (Genspark), -wp-cache none (le cache WP se
re-alimente dans la meme session sinon).

Resultats sur 7 buts (6 lemmes + 1 postcondition) :

- round_add_bound  : PROUVE (Alt-Ergo 2.6.5, 797 ms-879 ms)
- round_sub_bound  : PROUVE (Alt-Ergo 2.6.5, 2.9 s-3.2 s)
- round_mul_bound  : Failed (Alt-Ergo) / Unknown (Gappa 30 s et 300 s) / Failure (CVC4)
- round_div_bound  : Failed (Alt-Ergo) / Unknown (Gappa 30 s et 300 s) / Failure (CVC4)
- sterbenz         : Failed (Alt-Ergo) / Unknown (Gappa 30 s et 300 s) / Failure (CVC4)
- sterbenz_neg     : Timeout (Alt-Ergo 30 s, 120 s) / Unknown (Gappa) / Failure (CVC4)
- add_annotated_ensures : Failed (Alt-Ergo) / Unknown (Gappa) / Failure (CVC4)

Conclusion : 2/6 lemmes prouves. Les 4 restants sont des AXIOMES
explicites (voir RESERVE_fp_model.md). Gappa echoue independamment du
timeout ; CVC4 echoue franchement ; seul Alt-Ergo prouve, et uniquement
les lemmes d'addition et de soustraction.

Reserves : Why3 1.6.0 ne reconnait pas la version d'Alt-Ergo (2.6.x
hors de sa table 2.4.x) ; dependance libgmp-dev pour la compilation.

## Variantes de formulation (30/11/2026)

- Var A (sterbenz_aux + symetrie) : 0 but gagne ; auxiliaire non prouve,
  dependance circulaire evitee.
- Var B (bornes linearisees) : 0 but gagne ; la non-linearite persiste.
- Var C (modeles float puis Hoare+float) : 0 but gagne ; la surcouche
  memoire n'est PAS le facteur limitant. Cause probable (non demontree) : arithmetique
  non lineaire intrinseque des lemmes.
- Var D (finitesse explicite des operandes) : REGRESSION, 2 buts prouves
  perdus. Hypotheses plus faibles = buts plus durs. Formulation originale
  conservee.

Conclusion : la formulation originale de ieee754_bounds.h est la
meilleure testee. Limite caracterisee : 2/6 lemmes prouves
(Alt-Ergo 2.6.5), 4 axiomes explicites.

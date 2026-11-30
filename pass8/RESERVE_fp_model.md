# RESERVE_fp_model.md - Pass 8

Les six lemmes de ieee754_bounds.h sont des AXIOMES tant qu'ils ne
sont pas decharges par Gappa 1.4.1 (via Why3) ou Coq.

Constantes : IEEE754_EPS = 2^-53, IEEE754_ETA = 2^-1075.

Simplification : le terme +ETA dans add/sub est valide mais lache
(erreur reelle souvent nulle pour un resultat sous-normal pur).

Validation independante (H. Daye) : adequation des lemmes a
l'objectif, pas une preuve.

## Ajustement du 30/11/2026

- IEEE754_EPS est defini exactement comme 1.0/9007199254740992.0 (= 2^-53).
- IEEE754_ETA est une approximation decimale PAR EXCES de 2^-1075
  (2.4703282292062328e-324 >= 2^-1075). Les axiomes restent valides ;
  ils sont marginalement plus faibles que la formulation exacte.
- Syntaxe prouveur : -wp-prover gappa (sans prefixe why3:), Frama-C 33.

## Variantes A-D (30/11/2026)

Aucune amelioration ; formulation originale conservee. Cause probable (non demontree) :
arithmetique non lineaire intrinseque. Voir logs/PREUVE_EFFORT.md.

## Runs WP enforce_gauge et diffusion (30/11/2026)

- enforce_gauge : 19/20 buts prouves (Alt-Ergo 2.4.2). Timeout sur
  ensures_gauge, resultat inchangé par rapport a la Passe 7.
- diffusion implicit_diffusion_cg_aniso : 36/96 buts prouves
  (35 Qed, 1 Alt-Ergo 2.4.2, 60 Timeout). Journal complet archive
  dans logs/pass8_diffusion.log (md5 0b2cf31b52e66e4cee5b2169afb98f72).
- Remarque : ces runs utilisent Alt-Ergo 2.4.2 ; les runs de lemmes
  IEEE 754 (voir logs/PREUVE_EFFORT.md) ont utilise Alt-Ergo 2.6.5.

# RESERVE_fp_model.md - Pass 8

Les six lemmes de ieee754_bounds.h sont des AXIOMES tant qu'ils ne
sont pas decharges par Gappa 1.4.1 (via Why3) ou Coq.

Constantes : IEEE754_EPS = 2^-53, IEEE754_ETA = 2^-1075.

Simplification : le terme +ETA dans add/sub est valide mais lache
(erreur reelle souvent nulle pour un resultat sous-normal pur).

Validation independante (H. Daye) : adequation des lemmes a
l'objectif, pas une preuve.

# SCCI-CORE — Passe 7 : Archive de vérification formelle IMEX-MAC (v1)

Auteur : NOUR KAYAD, Mohamed — MENFOP, République de Djibouti
ORCID : [0009-0002-1443-7599](https://orcid.org/0009-0002-1443-7599) — E-mail : mnkr20232030@gmail.com
Date d'archivage : 2026-11-28

**Version :** passe 7 (clôture avec réserve documentée)
**Enregistrement lié :** validation numérique Section 6 — DOI 10.5281/zenodo.24562722

## Contenu de l'archive

- `imex_mac_v3.c` : noyau C vérifié (Laplacien + Laplacien anisotrope 50/50,
  `enforce_gauge` 19/20, seul timeout `ensures_gauge`).
- `imex_mac_v3.c.bak_gauge` : état final restauré de référence.
- `imex_mac_v3.c.bak_gauge_try` : tentative d'invariants erronée, conservée
  pour traçabilité (non utilisée dans les résultats).
- Sorties Frama-C 33 (WP, modèle `Typed+ref`, Alt-Ergo 2.6.2, Z3 4.8.12) :
  journaux de preuve, cache mixte documenté.
- `RESERVE_passe7.md` : réserve documentée sur la postcondition `gauge`.
- `zenodo_metadata.json`, `CITATION.cff` : métadonnées de dépôt.

## Portée des affirmations (IMPORTANT)

Quatre contrats sur cinq sont pleinement prouvés. La postcondition `gauge`
n'est **pas** formellement prouvée (19/20, timeout sur `ensures_gauge`) ;
les arrondis IEEE ne sont pas formalisés. `main` et ses obligations ne sont
pas couverts par les résultats annoncés. L'avertissement `Missing RTE guards`
persiste. Ces résultats établissent une vérification formelle partielle et
documentée ; ils ne constituent ni une certification de sûreté, ni une
validation industrielle.

## Renfort IEEE (29-11-2026, v2 de l'archive)

La baseline `enforce_gauge` 19/20 (modèle `Typed+ref`) a été re-confirmée à frais
sous le modèle `Typed+ref+float` (sémantique IEEE 754 stricte), avec la combinaison
de prouveurs Alt-Ergo 2.6.2 + Gappa 1.4.1 (chaque prouveur couvrant les buts de
l'autre). Journaux joints : `essai_gauge_float_baseline.log`,
`essai_gauge_gappa_baseline.log`, `essai_gauge_gappa_combine.log`. Ce renfort ne
change pas la portée des affirmations : la postcondition `gauge` reste non prouvée
formellement et les arrondis IEEE ne sont pas formalisés.

## Cause racine de la réserve (piste passe 8)

Le diagnostic du 29-11-2026 établit qu'aucun vocabulaire d'annotation d'erreur
d'arrondi ACSL n'est opérationnel dans cette configuration (Frama-C 33 / WP) :
`\exact`/`\round_error` non définis par WP ; `\model`/`\delta`/`\epsilon` rejetés
par le parseur noyau ; `\round_float` génère des obligations non dischargeables
même triviales (Gappa 1.4.1, Alt-Ergo 2.6.2 — voir `probe_round.c`,
`probe_round2.c`). Toute reprise du chantier (passe 8) devra passer par des
lemmes dédiés ou un outillage au-delà de WP.

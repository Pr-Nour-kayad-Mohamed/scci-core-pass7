# Réserve documentée — Passe 7 (postcondition `gauge`)

Date : 2026-11-28
Environnement : Frama-C 33 (WP, modèle `Typed+ref`), Alt-Ergo 2.6.2, Z3 4.8.12,
Ubuntu via Termux/proot (ARM64).

## État de la preuve

- `laplacian` + `laplacian_aniso` : 50/50 obligations prouvées (cache mixte).
- `mul_nonneg`, `mul_step_aux` : 2/2 obligations prouvées (frais).
- `wrap_bounds` : 3/3 obligations prouvées (cache uniquement).
- `enforce_gauge` : **19/20** — seul `ensures_gauge` reste en timeout.

## Nature de la réserve

La postcondition `gauge` du contrat `enforce_gauge` n'est pas formellement
prouvée à ce jour. Une tentative d'invariants supplémentaires a été effectuée
et s'est révélée erronée ; elle est conservée sous `imex_mac_v3.c.bak_gauge_try`
 des fins de traçabilité, et le fichier principal a été restauré depuis
`imex_mac_v3.c.bak_gauge` puis contrôlé.

## Limites non couvertes

- Arrondis IEEE 754 non formalisés dans le modèle WP.
- `main` et ses obligations de preuve non couverts par les résultats annoncés.
- Avertissement `Missing RTE guards` persistant (analyse `-wp-rte` non passée).

## Conséquence pour les affirmations

Aucune affirmation de preuve complète du contrat `gauge` ne doit être formulée.
La portée exacte est : quatre contrats pleinement prouvés, un cinquième
partiellement prouvé avec réserve explicite et documentée.
Enregistrement lié : validation numérique Section 6 — DOI 10.5281/zenodo.24562722.

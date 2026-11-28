[![DOI](https://zenodo.org/badge/DOI/10.5281/zenodo.24622515.svg)](https://doi.org/10.5281/zenodo.24622515)

# SCCI-CORE — Passe 7 : vérification formelle ACSL/WP de `imex_mac_v3.c`

Archive publiée sur Zenodo : **DOI 10.5281/zenodo.24622515** (licence CC-BY-4.0).

## Résultats de vérification (Frama-C 33, WP, modèle Typed+ref)

| Composant | Obligations prouvées | Statut |
|---|---|---|
| `laplacian` + `laplacian_aniso` | 50/50 | ✅ complet (cache mixte) |
| `enforce_gauge` | 19/20 | ⚠️ timeout résiduel : `ensures_gauge` |
| `mul_nonneg`, `mul_step_aux` | 2/2 | ✅ preuves à frais |
| `wrap_bounds` | 3/3 | ✅ via cache |

**Limites documentées** (voir `RESERVE_passe7.md`) : la postcondition `gauge`
n'est pas formellement prouvée ; les arrondis IEEE ne sont pas formalisés ;
`main` et ses obligations ne sont pas couverts par ces résultats.

## Contenu de l'archive

- Code source et états restaurés (`imex_mac_v3.c`, sauvegardes)
- Journaux de preuve WP (`verification/wp_v/typed_ref/*.psmt2`)
- Manifeste d'intégrité `SHA256SUMS.txt` (0 échec)
- Manuscrit et figures
- Métadonnées de dépôt (`zenodo_metadata.json`, `CITATION.cff`)

## Traçabilité

- **Empreinte SHA-256 de l'archive :** `976a06fb41afb85636be032cab9a082d22de4cd1ff296d50b2fedd6335cc0cc0`
- **Tag :** `v1.0.0` — **Commit :** `566e9e7`
- **Zenodo :** [10.5281/zenodo.24622515](https://doi.org/10.5281/zenodo.24622515)

## Citation

NOUR KAYAD, M. (2026). SCCI-CORE passe 7 : vérification formelle ACSL/WP de
imex_mac_v3.c [Computer software]. Zenodo. https://doi.org/10.5281/zenodo.24622515

# SCCI-CORE — Passe 7 v2

[![DOI](https://zenodo.org/badge/DOI/10.5281/zenodo.24646815.svg)](https://doi.org/10.5281/zenodo.24646815)

Archive de **vérification formelle** avec renfort IEEE et diagnostic de la cause racine (Frama-C 33 / WP / Alt-Ergo 2.6.2 / Gappa 1.4.1).

## Publication

| Version | DOI | Archive |
|---|---|---|
| **v2 (actuelle)** | [10.5281/zenodo.24646815](https://doi.org/10.5281/zenodo.24646815) | [Release `passe7-v2`](https://github.com/Pr-Nour-kayad-Mohamed/scci-core-pass7/releases/tag/passe7-v2) |
| v1 | [10.5281/zenodo.24622515](https://doi.org/10.5281/zenodo.24622515) | — |

Citation de toutes les versions : DOI [10.5281/zenodo.24622514](https://doi.org/10.5281/zenodo.24622514) (résout toujours vers la dernière version publiée).

## Intégrité de l'archive

Empreinte SHA-256 de l'archive `scci_core_pass7.zip` (v2), identique sur la release GitHub et le dépôt Zenodo (vérifiée de bout en bout) :

```
833128e591e4b64a45456ae3d39d2e49032eda5e1dc25b8250be91cba64e7fc1
```
Vérification : `sha256sum scci_core_pass7.zip`


## Contenu

- **213 fichiers**, dont **181 obligations de preuve** `.psmt2`/`.smt2` ;
- `verification/` : trois logs IEEE (`essai_gauge_float_baseline.log`, `essai_gauge_gappa_baseline.log`, `essai_gauge_gappa_combine.log`) et trois probes (`probe_float.c`, `probe_round.c`, `probe_round2.c`) ;
- `RESERVE_passe7.md` : réserve scientifique documentée ;
- `README_deposit.md` : sections « Renfort IEEE » et « Cause racine » ;
- `CITATION.cff` et `SHA256SUMS.txt` : citation et intégrité ;
- `zenodo_metadata.json` (v2) : métadonnées Zenodo ;
- `manuscript/` et `figures/` demeurent vides.


## Résultats de la passe 7 v2

1. **Renfort IEEE** — La baseline `enforce_gauge` (**19/20** obligations prouvées, timeout sur `ensures_gauge`) est re-confirmée sous le modèle `Typed+ref+float` (arithmétique IEEE 754 stricte), avec **Alt-Ergo 2.6.2 + Gappa 1.4.1**.
2. **Diagnostic de la cause racine** — Les annotations `\model`, `\delta` et `\epsilon` sont rejetées par le parseur Frama-C ; `\round_float` produit des obligations non résolues ; `\exact` et `\round_error` restent indéfinies. Piste documentée pour une éventuelle passe 8.
3. **Réserve scientifique maintenue** — La postcondition gauge n'est pas formellement prouvée (19/20) ; la sémantique IEEE des arrondis n'est pas établie formellement ; `main` n'est pas couvert et `Missing RTE guards` persiste. Limites documentées sans surinterprétation.



## Dépôts liés

- `10.5281/zenodo.24622515` — version v1 ;
- `10.5281/zenodo.23071035` — dépôt lié (dataset) ;
- `10.5281/zenodo.23445141` — dépôt lié (dataset).

## Licence

[Apache License 2.0](https://www.apache.org/licenses/LICENSE-2.0)

---

NOUR KAYAD, Mohamed (2026). *SCCI-CORE Passe 7 v2 — Archive de vérification formelle avec renfort IEEE et diagnostic de la cause racine (Frama-C 33 / WP / Alt-Ergo 2.6.2 / Gappa 1.4.1)*. Zenodo. https://doi.org/10.5281/zenodo.24646815

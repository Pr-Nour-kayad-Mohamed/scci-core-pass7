#!/usr/bin/env bash
# Archive passe 7 — métadonnées corrigées (ORCID 1443-7599, lien Section 6)
set -e
ARCH=scci_core_pass7
rm -rf "$ARCH" "$ARCH.zip"
mkdir -p "$ARCH/code" "$ARCH/verification" "$ARCH/manuscript" "$ARCH/figures"

# 1. Code et sauvegardes d'étapes
cp imex_mac_v3.c "$ARCH/code/"
for b in bak_pre_mulstep bak_pre_assert bak_gauge bak_gauge_try; do
  [ -f "imex_mac_v3.c.$b" ] && cp "imex_mac_v3.c.$b" "$ARCH/code/"
done

# 2. Sorties WP (traçabilité) + journal frais de confirmation
for d in wp_lap_final wp_final wp_gauge_lem wp_gauge wp_v; do
  [ -d "$d" ] && cp -r "$d" "$ARCH/verification/"
done
[ -f goals_gauge.txt ] && cp goals_gauge.txt "$ARCH/verification/"

# 3. Manuscrit et figures — ADAPTER LES CHEMINS
# cp /chemin/vers/manuscrit.pdf "$ARCH/manuscript/"
# cp /chemin/vers/figures/*.png "$ARCH/figures/"

# 4. Pièces de dépôt corrigées
[ -f README_deposit.md ] && cp README_deposit.md "$ARCH/"
[ -f RESERVE_passe7.md ] && cp RESERVE_passe7.md "$ARCH/"
[ -f CITATION.cff ] && cp CITATION.cff "$ARCH/"
[ -f zenodo_metadata.json ] && cp zenodo_metadata.json "$ARCH/"

# 5. Manifeste d'intégrité sur l'artefact réel
( cd "$ARCH" && find . -type f ! -name SHA256SUMS.txt -printf '%P\n' | sort | xargs sha256sum > SHA256SUMS.txt && sha256sum -c SHA256SUMS.txt )

zip -r "$ARCH.zip" "$ARCH"
sha256sum "$ARCH.zip"
echo "Archive prête : $ARCH.zip"

#!/usr/bin/env bash
# À exécuter DANS proot-distro ubuntu, après : cd /root/imex_v3_pass6
set -e
ARCH=scci_core_pass7
rm -rf "$ARCH" "$ARCH.zip"
mkdir -p "$ARCH/code" "$ARCH/verification" "$ARCH/manuscript" "$ARCH/figures"

# 1. Code et sauvegardes d'étapes
cp imex_mac_v3.c "$ARCH/code/"
for b in bak_pre_mulstep bak_pre_assert bak_gauge bak_gauge_try; do
  [ -f "imex_mac_v3.c.$b" ] && cp "imex_mac_v3.c.$b" "$ARCH/code/"
done

# 2. Sorties WP (traçabilité)
for d in wp_lap_final wp_final wp_gauge_lem wp_gauge; do
  [ -d "$d" ] && cp -r "$d" "$ARCH/verification/"
done
[ -f goals_gauge.txt ] && cp goals_gauge.txt "$ARCH/verification/"

# 3. Manuscrit et figures — ADAPTER LES CHEMINS
# cp /chemin/vers/manuscrit.pdf "$ARCH/manuscript/"
# cp /chemin/vers/figures/*.png "$ARCH/figures/"

# 4. Pièces de dépôt générées
[ -f README_deposit.md ] && cp README_deposit.md "$ARCH/"
[ -f RESERVE_passe7.md ] && cp RESERVE_passe7.md "$ARCH/"
[ -f CITATION.cff ] && cp CITATION.cff "$ARCH/"
[ -f zenodo_metadata.json ] && cp zenodo_metadata.json "$ARCH/"

zip -r "$ARCH.zip" "$ARCH"
echo "Archive prête : $ARCH.zip"

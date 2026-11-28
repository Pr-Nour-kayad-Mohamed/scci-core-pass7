# Réserve de vérification — Passe 7 (enforce_gauge)

## Constat

Frama-C 33.0 / WP (modèle `Typed+ref`, Alt-Ergo 2.6.2, timeout 15 s) prouve 19 buts
sur 20 de la fonction `enforce_gauge`. Le but non prouvé est la postcondition :

```
ensures gauge: \abs(sum_at(phi, N*N)) <= 1e-9 * (N*N > 1 ? N*N : 1);
```

## Cause identifiée (traçable par `-wp-print`)

La postcondition exige de borner l'erreur d'arrondi cumulée des opérations
flottantes de la fonction :

1. `s += phi[i]`  — addition arrondie (`add_f64`) ;
2. `s /= (double)total` — division arrondie (`div_f64`) ;
3. `phi[i] -= s` — soustraction arrondie (`sub_f64`).

Les buts WP imprimés montrent que les invariants d'égalité exacte sont
**structurellement faux** sous ce modèle :

- Préservation de `s == sum_at(phi, i)` : exigerait `fl(s + phi[i]) == s + phi[i]`.
- Préservation de `phi[k] == \at(phi[k], LoopEntry) - s` : le but imprimé est
  `r + sub_f64(phi[i], s) = phi[i]`, faux en général en arithmétique IEEE.

Aucun prouveur ne peut prouver un but faux : la voie des invariants exacts est
épuisée, pas simplement mal formulée.

## Faisabilité d'une clôture future (passe 8)

La marge numérique existe : erreur d'arrondi cumulée majorée par
~6,6 × 10⁻¹⁰ × N² (division : 2,2 × 10⁻¹⁰ × N² ; soustractions : 4,4 × 10⁻¹⁰ × N²,
sous les hypothèses `|phi[k]| <= 1e6` et `|s| <= 1e6`), contre une tolérance de
1 × 10⁻⁹ × N². Une clôture exigerait des invariants à bornes d'erreur d'arrondi
IEEE formalisées dans ACSL — chantier complet, planifié comme passe 8.

## Portée de la garantie actuelle

La propriété de jauge (moyenne quasi nulle après normalisation) est garantie par
la construction de l'algorithme en arithmétique réelle exacte, mais elle n'est
**pas vérifiée formellement** par WP en arithmétique flottante.

## Essai documenté (non retenu)

Une tentative d'invariants exacts (boucle 1 : `s == sum_at(phi, i)` ; boucle 2 :
invariants par élément avec `\at(phi[k], LoopEntry)`) a atteint 23/27 avec 4
timeouts, dont trois égalités fausses et une assertion non prouvée supportant
l'établissement — édifice non sound, abandonné. L'état est archivé dans
`code/imex_mac_v3.c.bak_gauge_try`.

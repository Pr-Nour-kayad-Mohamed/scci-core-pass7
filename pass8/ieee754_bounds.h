#ifndef IEEE754_BOUNDS_H
#define IEEE754_BOUNDS_H

/*
 * IEEE 754 binary64 rounding bounds - Pass 8 floating-point model
 *
 * Status:
 *   All lemmas below are AXIOMS until discharged by Gappa or Coq.
 *   They must be listed in RESERVE_fp_model.md as explicit assumptions.
 *
 * Model requirements:
 *   Frama-C/WP with Typed+ref+float (or equivalent float model).
 */

/*@
  logic real IEEE754_EPS = 1.0 / 9007199254740992.0;
  logic real IEEE754_ETA = 2.4703282292062328e-324;

  // Addition
  lemma round_add_bound:
    \forall double x, y;
    \is_finite(\round_double(\NearestEven, x + y)) ==>
      \abs(\round_double(\NearestEven, x + y) - (x + y))
        <= IEEE754_EPS * \abs(x + y) + IEEE754_ETA;

  // Subtraction
  lemma round_sub_bound:
    \forall double x, y;
    \is_finite(\round_double(\NearestEven, x - y)) ==>
      \abs(\round_double(\NearestEven, x - y) - (x - y))
        <= IEEE754_EPS * \abs(x - y) + IEEE754_ETA;

  // Multiplication
  lemma round_mul_bound:
    \forall double x, y;
    \is_finite(\round_double(\NearestEven, x * y)) ==>
      \abs(\round_double(\NearestEven, x * y) - x * y)
        <= IEEE754_EPS * \abs(x * y) + IEEE754_ETA;

  // Division (non-zero denominator)
  lemma round_div_bound:
    \forall double x, y;
    y != 0. &&
    \is_finite(\round_double(\NearestEven, x / y)) ==>
      \abs(\round_double(\NearestEven, x / y) - (x / y))
        <= IEEE754_EPS * \abs(x / y) + IEEE754_ETA;

  // Sterbenz - positive case (same sign, close magnitude)
  lemma sterbenz:
    \forall double x, y;
    0.0 <= y <= x <= 2.0 * y ==>
      \round_double(\NearestEven, x - y) == x - y;

  // Sterbenz - negative case
  lemma sterbenz_neg:
    \forall double x, y;
    2.0 * y <= x <= y <= 0.0 ==>
      \round_double(\NearestEven, x - y) == x - y;
*/

#endif /* IEEE754_BOUNDS_H */

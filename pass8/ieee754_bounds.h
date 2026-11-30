#ifndef IEEE754_BOUNDS_H
#define IEEE754_BOUNDS_H

/*
 * IEEE 754 binary64 rounding bounds - Pass 8 floating-point model
 *
 * Status: all lemmas below are AXIOMS until discharged by Gappa or Coq.
 * They must be listed in RESERVE_fp_model.md as explicit assumptions.
 *
 * Constants (ACSL-compatible, no hex float literals):
 *   IEEE754_EPS = 1.0 / 2^53  (exact rational via division)
 *   IEEE754_ETA = decimal upper approximation of 2^-1075
 *                 (2.4703282292062328e-324 >= 2^-1075; slack term,
 *                  see RESERVE_fp_model.md)
 */

/*@
  logic real IEEE754_EPS = 1.0 / 9007199254740992.0;
  logic real IEEE754_ETA = 2.4703282292062328e-324;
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
*/

#endif /* IEEE754_BOUNDS_H */

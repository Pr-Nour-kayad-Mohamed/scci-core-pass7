#include "ieee754_bounds.h"

double add(double a, double b) { return a + b; }

/*@
  requires \is_finite(a) && \is_finite(b);
  ensures \is_finite(\result);
*/
double add_annotated(double a, double b) { return a + b; }

/*@ requires \valid_read(x);
    assigns \nothing;
    ensures \abs(*x - \model(*x)) <= \delta(*x); */
void probe(double *x);

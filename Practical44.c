/* Compound Interest Calculator with Type Casting
Write a C program that reads the principal amount (as an integer), rate of interest, and time period (both as floats) from the user. Compute the compound interest and display the result rounded to 2 decimal places. Ensure the integer principal is correctly type-cast to a float before calculation, and use appropriate format specifiers for output.
*/

#include <stdio.h>
int main(void) {
    double p, r, t, a;
    scanf("%lf%lf%lf", &p, &r, &t);
    a = p;
    while (t > 0)
        {
            a *= 1. + r / 100.;
            t--;
        }
    printf("%.2f\n", a);
}

/* Calculate amount using compound interest
Write a program to calculate the amount using compound interest .

Input Format

Each test case contains three floating numbers denoting principle amount, rate and time.

Output Format

Print the amount upto 1(one) decimal point as shown below.

Sample Input

1000 5 2

Sample output

1102.5
*/

#include <stdio.h>
int main(void) {
    double p, r, t, a;
    scanf("%lf%lf%lf", &p, &r, &t);
    a = p;
    while (t > 0)
        {
            a = a * (1 + r / 100.);
            t--;
        }
    printf("%.1f\n", a);
    return 0;
}

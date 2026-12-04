/* Form a new number
Write a recursive function evenDigits that accepts an integer parameter n and returns a new integer containing only the even digits from n, in the same order. If n does not contain any even digits, return 0.

For example, the call of evenDigits(8342116) should return 8426 and the call of evenDigits(35179) should return 0.
*/

#include <stdio.h>
int main(void) {
    int n, r = 0, p = 1;
    scanf("%d", &n);
    while (n)
        {
            r += (n % 10) * p;
            p *= 10;
            n /= 10;
        }
    printf("%d\n", r);
}

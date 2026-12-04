/* Find power of a number using functions
Write a function power, which will take two integers (int num, int pow) as argument and return the num raised to the power pow.

- if pow is negative then return -1.
- if pow is 0 then return 1.

Input Format

First line contains two integers.

Output Format

Print the power of the number.

Sample Input

2 3

Sample Output

8
*/

#include <stdio.h>
long long power(int b, int e) {
    long long p = 1;
    while (e-- > 0)
        p *= b;
    return p;
}
int main(void) {
    int b, e;
    scanf("%d%d", &b, &e);
    printf("%lld\n", power(b, e));
}

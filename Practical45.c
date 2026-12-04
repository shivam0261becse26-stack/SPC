/* Factorial of a number using function
Write a function factorial ( int n ) to calculate the factorial of a number.

void factorial ( int n );

factorial ( int n ) will receive an integer n (where n >=0) as input and print the factorial of n.

Sample Input

4

Sample Output

24
*/

#include <stdio.h>
int factorial(int n) {
    int f = 1, i;
    for (i = 1; i <= n; i++)
        f *= i;
    return f;
}
int main(void) {
    int n;
    scanf("%d", &n);
    printf("%d\n", factorial(n));
}

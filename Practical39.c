/* Generate Prime numbers
Write a program to generate and print all the primes in the first n positive integers.

Input

Each test case will contains a single integer n where n >=2.

Output

For each input case, generate and print all the primes in the first n positive integers.

Sample Input

10

Sample Output

2
3
5
7
*/

#include <stdio.h>
int main(void) {
    int n, i, j, count = 0;
    scanf("%d", &n);
    for (i = 2; i <= n; i++) {
        for (j = 2; j * j <= i && i % j; j++)
            ;
        if (j * j > i)
            printf("%d ", i);
    }
}

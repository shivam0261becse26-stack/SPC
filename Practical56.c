/* Print all prime numbers between a and b using functions
A prime number is a whole number that has exactly two factors which are itself and 1, whereas a composite number has factors in addition to 1 and itself.

Given 2 numbers a and b, you need to write a function which will print all prime numbers between these two given numbers (inclusive).

If there are no prime numbers between the given range, print -1.

Input Format

First line contains two integers a and b.

Output Format

Print the prime numbers separated by space.

Sample Input:

2 10

Sample Output:

2 3 5 7
*/

#include <stdio.h>
int main(void) {
    int a, b, i, j;
    scanf("%d%d", &a, &b);
    for (i = a; i <= b; i++) {
        if (i < 2)
            continue;
        for (j = 2; j * j <= i && i % j; j++)
            ;
        if (j * j > i)
            printf("%d ", i);
    }
}

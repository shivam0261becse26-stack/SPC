/* Number is positive, negative or zero
Write a program to input any number from user and check whether the given number is positive, negative or zero.

Input Format

Each test case contains a number.

Output Format

Print positive or negative or zero based on condition.

Sample Input

10

Sample Output

positive
*/

#include <stdio.h>
int main(void) {
    int n;
    scanf("%d", &n);
    if (n > 0)
        puts("positive");
    else if (n < 0)
        puts("negative");
    else
        puts("zero");
    return 0;
}

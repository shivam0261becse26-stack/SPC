/* Print all odd numbers between a and b using functions
Given 2 numbers a and b, you need to write a function which will print all odd numbers between these two given numbers (inclusive).

Input Format

First line contains two integers a and b.

Output Format

Print the odd numbers separated by space.

Sample Input:

2 10

Sample Output:

3 5 7 9
*/

#include <stdio.h>
int main(void) {
    int a, b, i;
    scanf("%d%d", &a, &b);
    for (i = a; i <= b; i++)
        if (i % 2)
            printf("%d ", i);
}

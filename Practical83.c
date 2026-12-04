/* Find minimum of array
Write a program to find the minimum element in an array.

Input Format

First line contains the N denoting total elements.
Second line contains N integers.

Output Format

Print the minimum element in the array.

Sample Input

5
3 10 20 4 7

Sample Output

3
*/

#include <stdio.h>
int main(void) {
    int n, x, m = 2147483647, i;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &x);
        if (x < m)
            m = x;
    }
    printf("%d\n", m);
}

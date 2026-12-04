/* Left Rotate an Array by K Positions
Write a C program that reads N integers into an array and an integer K, then prints the array after rotating it to the left by K positions. K may be larger than N.

Input Format

- First line: an integer N.
- Second line: N space-separated integers.
- Third line: an integer K.

Output Format

- A single line with the rotated array, elements separated by single spaces.

Constraints

- 1 ≤ N ≤ 100
- 0 ≤ K ≤ 1000
- -10^4 ≤ element ≤ 10^4

Sample Input

5
1 2 3 4 5
2

Sample Output

3 4 5 1 2

Explanation: After one left rotation: 2 3 4 5 1. After two: 3 4 5 1 2.
*/

#include <stdio.h>
int main(void) {
    int n, k, a[1000], i, t;
    scanf("%d%d", &n, &k);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    if (n)
        k %= n;
    while (k--)
        {
            t = a[0];
            for (i = 0; i < n - 1; i++)
                a[i] = a[i + 1];
            a[n - 1] = t;
        }
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
}

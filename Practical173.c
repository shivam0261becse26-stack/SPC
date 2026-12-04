/* Second Largest Element
Write a C program that reads N integers into an array and prints the second largest distinct element. If no such element exists (all elements are equal), print -1.

Input Format

- First line: an integer N.
- Second line: N space-separated integers.

Output Format

- A single integer: the second largest distinct element, or -1.

Constraints

- 2 ≤ N ≤ 100
- -10^4 ≤ element ≤ 10^4

Sample Input

6
12 35 1 10 34 1

Sample Output

34

Explanation: The largest element is 35 and the next largest distinct element is 34.
*/

#include <stdio.h>
int main(void) {
    int n, a[1000], i, m1 = -2147483647, m2 = -2147483647;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        if (a[i] > m1) {
            m2 = m1;
            m1 = a[i];
        } else if (a[i] > m2 && a[i] != m1)
            m2 = a[i];
    }
    if (m2 == -2147483647)
        puts("No second largest");
    else
        printf("%d\n", m2);
}

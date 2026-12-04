/* Merge two Arrays
Write a function mergeArrays which should merge two sorted arrays to create one single sorted array.

Complete the function**int* mergeArrays(int a[], int b[] , int asize, int bsize)** below which takes pointers to the first element of the two sorted arrays & the size of the arrays andreturn the base address of the final sorted array.

Sample Input

4				// Size of 1st array
1 2 3 6		// Elements of 1st array
3				// Size of 2nd array
4 5 7			// Elements of 2nd array

Sample Output

1
2
3
4
5
6
7
*/

#include <stdio.h>
int main(void) {
    int n, m, a[100], b[100], i;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    scanf("%d", &m);
    for (i = 0; i < m; i++)
        scanf("%d", &b[i]);
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    for (i = 0; i < m; i++)
        printf("%d ", b[i]);
}

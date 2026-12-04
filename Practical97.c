/* Spirally traversing a matrix
Traversing an array is an elementary operation on an array, in which each element will be processed for some operation. Printing elements is one example operation.

Complete the function printSpiral()given in the editor, which accepts a two dimensional array and prints the array in spiral form rotating clockwise.

Input Format

Each test-case will begin with two number m and n where m = no. of rows and n = no. of columns.
m rows will follow with n integers in each row separated by a space.

Constraints

1<=m<=50 and 1<=n<=50.

Output Format

For each test case, print the elements of 2-d array in spiral form starting from index (0,0) or upper-left corner in clockwise direction.

Sample Input 1

3 3
4 5 6
7 8 9
10 11 12

Sample Output 1

4
5
6
9
12
11
10
7
8

Sample Input 2

3 4
4 3 2 1
5 7 8 11
2 4 6 8

Sample Output 2

4
3
2
1
11
8
6
4
2
5
7
8
*/

#include <stdio.h>
int main(void) {
    int r, c, a[10][10], t = 0, b, l, rr, i, j, first = 1;
    scanf("%d%d", &r, &c);
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &a[i][j]);
    b = 0;
    rr = r - 1;
    l = 0;
    while (b <= rr && l <= c - 1)
        {
            for (j = l; j < c; j++)
                printf("%s%d", first ? "" : " ", a[b][j]) , first = 0;
            b++;
            for (i = b; i <= rr; i++)
                printf(" %d", a[i][c - 1]);
            c--;
            if (b <= rr) {
                for (j = c - 1; j >= l; j--)
                    printf(" %d", a[rr][j]);
                rr--;
            }
            if (l < c) {
                for (i = rr; i >= b; i--)
                    printf(" %d", a[i][l]);
                l++;
            }
        }
}

/* Put even and odd elements in 2 separate arrays
Write a function void separate(int a[], int T) which takes two parameters i.e. an array, an integer T.

The function must create two different arrays for even and odd elements separately and then print these array as below.

Input Format

First line contains an integer t denoting the total number of elements.
Second line contains t integer elements.

Output Format

Print the even and odd arrays separately.

Sample Input

4
1 3 5 8

Sample Output

Even:8
Odd:1 3 5

Explanation

Elements 1,3 and 5 are odd and 8 is even.
*/

#include <stdio.h>
int main(void) {
    int n, a[100], i;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    for (i = 0; i < n; i++)
        if (a[i] % 2 == 0)
            printf("%d ", a[i]);
    printf("\n");
    for (i = 0; i < n; i++)
        if (a[i] % 2)
            printf("%d ", a[i]);
}

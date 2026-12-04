/* Reverse an array using pointers
Write a function **void reverseArray(int *a, int size)** which takes two parameters i.e. an pointer to first element of array, an integer size.

The function must reverse the array elements inside the array, Don't print the array elements as printing is done in main function.

Input Format

First line contains an integer t denoting the total number of elements.
Second line contains t integer elements.

Output Format

Print the array elements separated by space after reversal.

Sample Input

5
1 3 5 7 9

Sample Output

9 7 5 3 1
*/

#include <stdio.h>
int main(void) {
    int n, a[100], i, t, *p = a;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", p + i);
    for (i = 0; i < n / 2; i++) {
        t = *(p + i);
        *(p + i) = *(p + n - 1 - i);
        *(p + n - 1 - i) = t;
    }
    for (i = 0; i < n; i++)
        printf("%d ", *(p + i));
}

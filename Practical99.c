/* Print array using pointers
Write a function **void printArray(int *a, int size)** which takes two parameters i.e. an pointer to first element of array, an integer size.

The function must print the array elements separated by space.

Input Format

First line contains an integer t denoting the total number of elements.
Second line contains t integer elements.

Output Format

Print the array elements separated by space.

Sample Input

5
1 3 5 7 9

Sample Output

1 3 5 7 9
*/

#include <stdio.h>
int main(void) {
    int n, a[100], i, *p = a;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", p + i);
    for (i = 0; i < n; i++)
        printf("%d ", *(p + i));
}

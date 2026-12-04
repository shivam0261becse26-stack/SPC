/* Count total even and odd numbers in array
Write a function void count(int a[], int T) which takes two parameters i.e. an array, an integer T.

The function must count the even and odd elements in array and print the count of them as below.

Input Format

First line contains an integer t denoting the total number of elements.
Second line contains t integer elements.

Output Format

Print the count of even and odd elements in the array.

Sample Input

4
1 3 5 8

Sample Output

1 3

Explanation

Elements 1,  and 5 are odd and 8 is even.
*/

#include <stdio.h>
int main(void) {
    int n, x, i, e = 0, o = 0;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &x);
        if (x % 2)
            e++;
        else
            o++;
    }
    printf("%d %d\n", o, e);
}

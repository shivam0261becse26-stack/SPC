/* Count negative, positive, even and odd
Write a program to find out in a array how many elements are positive, how many are negative, how many are even and how many odd.

Input Format

Assume the size of array as 10. Each test case will have 10 elements in ten different lines.

Output Format

For each input, print the number of positive, negative, even and odd elements in the array in 4 different lines ( positive in 1st line, negative in 2nd line, even in 3rd and odd in 4th line)

Sample Input

-3
10
20
-4
7
1
-2
3
4
5

Sample Output

7
3
5
5
*/

#include <stdio.h>
int main(void) {
    int n, x, i, p = 0, ng = 0, e = 0, o = 0;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &x);
        if (x < 0)
            ng++;
        else if (x > 0)
            p++;
        if (x % 2 == 0)
            e++;
        else
            o++;
    }
    printf("%d %d %d %d\n", ng, p, e, o);
}

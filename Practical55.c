/* Find Number of digits in a number using function
Write a function to print the number of digits in a given number.

Input Format

First line contains a number n.

Output Format

Print the total number of digits in n.

Sample Input:

756

Sample Output:

3
*/

#include <stdio.h>
int main(void) {
    int n, c = 0;
    scanf("%d", &n);
    if (n == 0)
        c = 1;
    while (n)
        {
            c++;
            n /= 10;
        }
    printf("%d\n", c);
}

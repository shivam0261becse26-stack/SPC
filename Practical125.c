/* Permutations of a given string
Given a string as input, print all its permutations in lexicographical order.

Complete the function printPermute(),which will take the string as parameter and print all its permutations in lexicographical order.

Input Format

The first line of input contains an integer T denoting the no of test cases.
Then T test cases follow. Each test case contains a string of maximum 5 characters comprising all small case letters.

Output Format

For each test case, print the permutations separated by space.

Sample Input

2
acb
sad

Sample Output

abc acb bac bca cab cba
ads asd das dsa sad sda
*/

#include <stdio.h>
#include <string.h>
void perm(char *s, int l, int r) {
    int i;
    char t;
    if (l == r) {
        puts(s);
        return;
    }
    for (i = l; i <= r; i++) {
        t = s[l];
        s[l] = s[i];
        s[i] = t;
        perm(s, l + 1, r);
        t = s[l];
        s[l] = s[i];
        s[i] = t;
    }
}
int main(void) {
    char s[10];
    scanf("%9s", s);
    perm(s, 0, strlen(s) - 1);
}

/* Reverse a string
Given a string, the task is to reverse it.

For example, if the string is "Hello" , reversed string is "olleH".

Complete the function reverseString() given in the editor that accepts a string & reverses it.

Input Format:

First line inputs number of Testcases t
Then t strings follow in each line

Output Format:

For each test case output the reversed string

Sample Input 1

1
codequotient

Sample Output 1

tneitouqedoc

Sample Input 2

1
programming

Sample Output 2

gnimmargorp
*/

#include <stdio.h>
int main(void) {
    char s[500];
    int i, n;
    scanf("%499s", s);
    for (n = 0; s[n]; n++)
        ;
    for (i = n - 1; i >= 0; i--)
        putchar(s[i]);
    putchar('\n');
}

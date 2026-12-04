/* String is palindrome or not
Given a string, you need to test if it is palindrome or not. If the string is palindrome print “YES”, otherwise print “NO”.

Input Format

The first line of input contains an integer T denoting the no of test cases . Then T test cases follow. Each test case contains the string str.
Function void isPalindrome(char *str) will take the string as parameter and print YES or NO according to palindrome or not.

Output Format

For each test case, print YES or NO in new lines.

Constraints

1 <= T <= 10
Given string consists of uppercase and lowercase English letters.

Sample Input

2
Coding
cooc

Sample Output

NO
YES
*/

#include <stdio.h>
int main(void) {
    char s[500];
    int i, n, ok = 1;
    scanf("%499s", s);
    for (n = 0; s[n]; n++)
        ;
    for (i = 0; i < n / 2; i++)
        if (s[i] != s[n - 1 - i])
            ok = 0;
    puts(ok ? "Palindrome" : "Not Palindrome");
}

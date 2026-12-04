/* Reverse the order of words of a string
Given a string of words, reverse the order of words in the string individually, not the whole string.

Complete the function revWordsOrder(str) that accepts a string as parameter and reverses the order of words of string.

Input Format:

The first line of input contains an integer T denoting the no of test cases . Then T test cases follow. Each test case contains the string str.

Output Format:

For each test case, print the resultant string in new lines.

Sample Input

2
Code Quotient Loves Code
Hello Coders

Sample Output

Code Loves Quotient Code
Coders Hello
*/

#include <stdio.h>
int main(void) {
    char s[1000], w[100][100];
    int i = 0, j = 0, k = 0, n = 0;
    fgets(s, sizeof (s), stdin);
    while (s[i] && s[i] != '\n')
        {
            if (s[i] == ' ') {
                w[n][j] = 0;
                n++;
                j = 0;
            } else
                w[n][j++] = s[i];
            i++;
        }
    w[n][j] = 0;
    for (i = n; i >= 0; i--)
        printf("%s%s", w[i], i ? " " : "\n");
}

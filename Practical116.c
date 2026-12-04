/* Count words
Write a function countWords() to count the numbers of words in a string.

A word is defined as text separated by space(' ') or multiple spaces.

The function will receive a string as input and return the numbers of words in this string.

Input Format

A single line of input which consists of the string whose words is to be counted

Output Format

Print the count the numbers of words in a string

Sample Input

Codequotient get better  at coding

Sample Output

5
*/

#include <stdio.h>
int main(void) {
    char s[1000];
    int i = 0, c = 0, in = 0;
    fgets(s, sizeof (s), stdin);
    while (s[i])
        {
            if (s[i] != ' ' && s[i] != '\n' && s[i] != '\t') {
                if (!in)
                    c++;
                in = 1;
            } else
                in = 0;
            i++;
        }
    printf("%d\n", c);
}

/* Implement strtok function
The strtok function will take two parameters i.e. a string and a delimiter. It then split the string by the delimiter. For example, printing all words from a comma separated list.

Input Format:

The first line of input contains an integer T denoting the no of test cases . Then T test cases follow. Each test case contains two strings str1, delim.
Function char* strtok_code(char *str1, char delim) will take a string and a delimiter as parameters and returns the delimited words from string till end of it, and return NULL if no more token remains.

Output Format:

For each test case, print all tokens in new lines.

Sample Input

2
Code-Quotient -
Hello/Hi/Hello /

Sample Output

Code
Quotient
Hello
Hi
Hello
*/

#include <stdio.h>
int main(void) {
    char s[500], *p;
    fgets(s, sizeof (s), stdin);
    p = s;
    while (*p)
        {
            while (*p == ' ')
                p++;
            if (!*p || *p == '\n')
                break;
            while (*p && *p != ' ' && *p != '\n')
                putchar(*p++);
            putchar('\n');
        }
}

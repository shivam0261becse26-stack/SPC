/* Implement atoi and itoa functions
Implement the below functions with recursion from string library as your own functions.

1. itoa() function converts int data type to string data type.
2. atoi() function converts string data type to int data type.

Input Format:

The first line of input contains an integer T denoting the no of test cases . Then T test cases follow. Each test case contains a string str and a number num.
Function void itoa(int num, char* result) will take the number as parameter and place the string from this number in array result.
Function int atoi(char *str) will take the string as parameter and return the string as an integer value.

Output Format:

For each test case, print the output of itoa() and atoi() in new lines.

Sample Input

1
"100" 135

Sample Output

100 "135"
*/

#include <stdio.h>
int main(void) {
    char s[100];
    int n = 0, i = 0, sign = 1;
    scanf("%99s", s);
    if (s[0] == '-') {
        sign = -1;
        i++;
    }
    for (; s[i] >= '0' && s[i] <= '9'; i++)
        n = n * 10 + s[i] - '0';
    printf("%d\n", sign * n);
}

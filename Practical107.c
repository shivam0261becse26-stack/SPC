/* Implement strcat function
Implement the strcat() function from string library as your own function. The function will take two strings as arguments and concatenate the second string at the end of first string.

Input Format:

The first line of input contains an integer T denoting the no of test cases .
Then T test cases follow. Each test case contains two strings str2 and str1.

Function strcatCode(str1,str2) will take two parameters and concatenate the str2 string at end of str1.

Output Format:

For each test case, print the concatenated string in new lines.

Sample Input

1
Code Quotient

Sample Output

CodeQuotient
*/

#include <stdio.h>
int main(void) {
    char a[200], b[200];
    int i = 0, j = 0;
    scanf("%199s%199s", a, b);
    while (a[i])
        i++;
    while (b[j])
        a[i++] = b[j++];
    a[i] = 0;
    puts(a);
}

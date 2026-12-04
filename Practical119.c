/* String is subsequence or not
Given two strings, find whether second string is subsequence of first string. A subsequence of a string is defined as a string that can be obtained by deleting any number of characters from the original string.

Complete the function strSubsequence(str1, str2) that accepts two strings as parameters and print YES if str2 is a subsequence of str1 and NO otherwise.

Input Format

The first line of input contains an integer T denoting the no of test cases . Then T test cases follow.
Each test case contains a single line of input which contains two strings str1, str2 seperated by a space.

Output Format

For each test case, print YES or NO in new lines.

Constraints

1 <= T <= 10
Given strings consist of uppercase and lowercase English letters.

Sample Input

3
CodeQuotient CQ
CodeQuotient QC
Hello Hi

Sample Output

YES
NO
NO
*/

#include <stdio.h>
int main(void) {
    char a[500], b[500];
    int i = 0, j = 0;
    scanf("%499s%499s", a, b);
    while (a[i] && b[j])
        {
            if (a[i] == b[j])
                j++;
            i++;
        }
    puts(b[j] ? "No" : "Yes");
}

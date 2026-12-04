/* Reverse the words of a string
A string is composing some words. These words are separated by some delimiter e.g. a space.

Given a string (with space as a delimiter between words), reverse the words in the string individually, not the whole string.

Complete the function revWordsString() which takes the string as parameter and reverse the individual words of string and print them.

Input Format:

The first line of input contains an integer T denoting the no of test cases.
Each test cases contains one line, which contains a string.

Output Format:

For each test case, print the resultant string in new lines.

Sample Input

2
Code Quotient Loves Code
Hello Coders

Sample Output

edoC tneitouQ sevoL edoC
olleH sredoC
*/

#include <stdio.h>
int main(void) {
    char s[1000];
    int i = 0, j, start = 0;
    fgets(s, sizeof (s), stdin);
    while (s[i])
        {
            if (s[i] == ' ' || s[i] == '\n') {
                for (j = i - 1; j >= start; j--)
                    putchar(s[j]);
                putchar(s[i]);
                start = i + 1;
            }
            i++;
        }
}

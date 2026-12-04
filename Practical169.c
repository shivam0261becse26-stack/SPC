/* Most Frequent Character in a String
Write a C program that reads a word made of lowercase letters into a character array and finds the character that occurs the most times. If two or more characters have the same highest frequency, print the one that comes first alphabetically. Use an integer array of size 26 to store the frequencies.

Input Format

- A single word of lowercase English letters.

Output Format

- The most frequent character and its frequency, separated by a space.

Constraints

- 1 ≤ length of word ≤ 1000
- The word contains only 'a' to 'z'.

Sample Input

programming

Sample Output

g 2

Explanation: g, r and m each appear twice; g comes first alphabetically.
*/

#include <stdio.h>
int main(void) {
    char s[1000];
    int f[256] = {0}, i, b = 0;
    scanf("%999s", s);
    for (i = 0; s[i]; i++)
        f[(unsigned char)s[i]]++;
    for (i = 0; i < 256; i++)
        if (f[i] > b)
            b = f[i];
    for (i = 0; i < 256; i++)
        if (f[i] == b && b)
            printf("%c %d\n", i, b);
}

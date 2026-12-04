/* Reverse Each Word of a Sentence
Write a C program that reads a sentence into a character array and reverses each word in place, keeping the words in their original order. Words are separated by single spaces.

Input Format

- A single line containing a sentence. Words are separated by exactly one space, with no leading or trailing spaces.

Output Format

- The sentence with every word reversed.

Constraints

- 1 ≤ length of sentence ≤ 200

Sample Input

Hello World

Sample Output

olleH dlroW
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

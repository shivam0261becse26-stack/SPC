/* Count Vowels, Consonants, Digits and Spaces (Character Array)
Write a C program that reads a line of text (which may contain spaces) into a character array and counts the number of vowels, consonants, digits and spaces in it. Treat uppercase and lowercase letters the same. Ignore all other characters.

Input Format

- A single line of text.

Output Format

- Four lines, exactly in this form:
- Vowels: <count>
- Consonants: <count>
- Digits: <count>
- Spaces: <count>

Constraints

- 1 ≤ length of line ≤ 200

Sample Input

Hello World 2026

Sample Output

Vowels: 3
Consonants: 7
Digits: 4
Spaces: 2
*/

#include <stdio.h>
int main(void) {
    char s[1000];
    int i, v = 0, c = 0, d = 0, sp = 0;
    fgets(s, sizeof (s), stdin);
    for (i = 0; s[i]; i++) {
        char x = s[i];
        if (x == ' ' || x == '\n')
            sp++;
        else if (x >= '0' && x <= '9')
            d++;
        else if (x >= 'A' && x <= 'Z' || x >= 'a' && x <= 'z') {
            if (x == 'a' || x == 'e' || x == 'i' || x == 'o' || x == 'u' || x == 'A' || x == 'E' || x == 'I' || x == 'O' || x == 'U')
                v++;
            else
                c++;
        }
    }
    printf("%d %d %d %d\n", v, c, d, sp);
}

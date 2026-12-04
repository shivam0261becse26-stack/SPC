/* Character is alphabet or not
Write a program to input a character from user and check whether the given character is alphabet or not.

Input Format

Each test case contains 1 character.

Output Format

Print yes or no as per input.

Sample Input

a

Sample Output

yes
*/

#include <stdio.h>
int main(void) {
    char c;
    scanf(" %c", &c);
    puts(((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')) ? "yes" : "no");
    return 0;
}

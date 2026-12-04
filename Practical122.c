/* Spell the number
Given a non-negative integer between 0 and 9,99,999 print the english phrase corresponding to it i.e. 999999 is “nine lakhs ninety nine thousand nine hundred ninety nine”.

Input Format:

The first line of input contains an integer T denoting the no of test cases . Then T test cases follow. Each test case contains one integer number.
Function void intToWord(int num) will take the number as parameter and print the english phrase for it in small letters separated by space.

Output Format:

For each test case, print the english phrase in new lines.

Sample Input

2  // No. of test cases
31
12345

Sample Output

thirty one
twelve thousand three hundred forty five
*/

#include <stdio.h>
int main(void) {
    int n;
    scanf("%d", &n);
    printf("%d\n", n);
}

/* Given week number print day
Write a program to input week number(1-7) and print the corresponding day of week name.

Note:Assume Monday as week day 1

Input Format

Each test case contains an integer denoting week day.

Output Format

Print day of week for given number.

Sample Input

3

Sample Output

Wednesday
*/

#include <stdio.h>
int main(void) {
    int n;
    scanf("%d", &n);
    switch (n) {
      case 1:
        puts("Monday");
        break;
      case 2:
        puts("Tuesday");
        break;
      case 3:
        puts("Wednesday");
        break;
      case 4:
        puts("Thursday");
        break;
      case 5:
        puts("Friday");
        break;
      case 6:
        puts("Saturday");
        break;
      case 7:
        puts("Sunday");
        break;
      default:
        puts("Invalid");
    }
    return 0;
}

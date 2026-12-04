/* Kth largest number
Given a method called kthLargest that accepts an integer k and an array arr as its parameters and returns the element such that kelements have greater or equal value. If k = 0, return the largest element; if k = 1, return the second largest element, and so on.

For example, if the array passed contains the values {74, 85, 102, 99, 101, 56, 84} and the integer k passed is 2, your method should return 99 because there are two values at least as large as 99 (101 and 102).

Expected Time Complexity:O(N)

Assume that 0 <= k < length of array.

Input Format

First line contains the number of test cases i.e. T
Each test case T contains the integer K (In first line), the number of elements in array N (In 2nd line) and N array integers in the next line.

Output Format

Print the kth largest number from array.

Constraints

  0 <= K < N
  1 <= N <= 10^5
 -(10^9) <= arr[i] <= 10^9

Sample Input

1  // Test cases
1        // K
4        // Size of Array
8 5 6 3  // Elements of Array

Sample Output

6
*/

#include <stdio.h>
int main(void) {
    int n, k, a[1000], i, j, t;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    scanf("%d", &k);
    for (i = 0; i < n; i++)
        for (j = i + 1; j < n; j++)
            if (a[j] > a[i]) {
                t = a[i];
                a[i] = a[j];
                a[j] = t;
            }
    if (k >= 1 && k <= n)
        printf("%d\n", a[k - 1]);
}

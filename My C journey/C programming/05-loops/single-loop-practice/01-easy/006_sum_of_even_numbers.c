/*
 * Problem #6 - Sum of Even Numbers
 * Find the sum of all even numbers between 1 and N.
 * Input: A positive integer N.
 * Output: The sum of the even numbers.
 *
 * Example:
 *   Input:
 *     10
 *   Output:
 *     30
 */
#include <stdio.h>

int main(void) {
    int n;
    long long sum = 0;
    printf("Enter n: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        if (i % 2 == 0) {     // only add the even numbers
            sum += i;
        }
    }

    printf("%lld\n", sum);
    return 0;
}

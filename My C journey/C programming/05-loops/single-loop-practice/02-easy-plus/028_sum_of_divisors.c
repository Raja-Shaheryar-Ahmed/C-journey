/*
 * Problem #28 - Sum of Divisors
 * Calculate the sum of all positive divisors of N.
 * Input: A positive integer N.
 * Output: The sum of its positive divisors.
 *
 * Example:
 *   Input:
 *     12
 *   Output:
 *     28
 */
#include <stdio.h>

int main(void) {
    int n;
    long long sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        if (n % i == 0) {
            sum += i;         // add the divisor itself, not just count it
        }
    }

    printf("%lld\n", sum);
    return 0;
}

/*
 * Problem #43 - Perfect Number Check
 * Determine whether N is a perfect number. A perfect number equals the sum of its
 * positive proper divisors (all divisors except N itself).
 * Input: A positive integer N.
 * Output: Perfect or Not Perfect.
 *
 * Example:
 *   Input:
 *     28
 *   Output:
 *     Perfect
 */
#include <stdio.h>

int main(void) {
    int n;
    long long sum = 0;
    printf("Enter a positive integer: ");
    scanf("%d", &n);

    // A proper divisor is never bigger than n / 2.
    for (int i = 1; i <= n / 2; i++) {
        if (n % i == 0) {
            sum += i;
        }
    }

    if (sum == n) {
        printf("Perfect\n");
    } else {
        printf("Not Perfect\n");
    }
    return 0;
}

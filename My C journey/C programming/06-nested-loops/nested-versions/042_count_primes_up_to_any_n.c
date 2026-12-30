/*
 * Problem #42 - Count Primes Up to N
 * Count how many prime numbers exist from 2 through N. (Modified slightly: a normal
 * solution needs a loop inside a loop, which is not allowed here. So N is limited to 2
 * to 48, and the primality test uses only the divisors 2, 3 and 5.)
 * Input: An integer N between 2 and 48.
 * Output: The number of primes from 2 through N.
 *
 * Example:
 *   Input:
 *     10
 *   Output:
 *     4
 *
 * Nested-loop version: The single-loop version only works for N up to 48 and tests divisibility by 2, 3 and 5. The nested version tests every candidate with an inner loop, so it works for any N.
 */
#include <stdio.h>

int main(void) {
    int n, count = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    // Outer loop: visit every candidate from 2 to n.
    for (int i = 2; i <= n; i++) {
        int isPrime = 1;

        // Inner loop: try every divisor d with d * d <= i.
        for (int d = 2; d * d <= i; d++) {
            if (i % d == 0) {
                isPrime = 0;
                break;               // one divisor is enough
            }
        }

        if (isPrime) {
            count++;
        }
    }

    printf("%d\n", count);
    return 0;
}

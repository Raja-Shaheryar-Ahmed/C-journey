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
 */
#include <stdio.h>

int main(void) {
    int n, count = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = 2; i <= n; i++) {
        if (i == 2 || i == 3 || i == 5) {
            count++;                       // the small primes themselves
        } else if (i % 2 != 0 && i % 3 != 0 && i % 5 != 0) {
            count++;               // no small divisor, so prime (for i <= 48)
        }
    }

    printf("%d\n", count);
    return 0;
}

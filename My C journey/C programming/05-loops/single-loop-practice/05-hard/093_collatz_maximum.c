/*
 * Problem #93 - Collatz Maximum
 * Starting from N, generate the Collatz sequence until reaching 1 (even: N / 2, odd: 3N
 * + 1). Determine the largest value reached during the process.
 * Input: A positive integer N.
 * Output: The maximum value encountered.
 *
 * Example:
 *   Input:
 *     13
 *   Output:
 *     40
 */
#include <stdio.h>

int main(void) {
    long long n, max;
    printf("Enter a number: ");
    scanf("%lld", &n);

    max = n;                          // the starting value counts too

    while (n != 1) {
        if (n % 2 == 0) {
            n = n / 2;
        } else {
            n = 3 * n + 1;
        }
        if (n > max) {
            max = n;                  // track the highest value seen
        }
    }

    printf("%lld\n", max);
    return 0;
}

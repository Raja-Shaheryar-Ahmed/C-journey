/*
 * Problem #27 - Count Divisors
 * Given a positive integer N, count how many positive integers divide N exactly.
 * Input: A positive integer N.
 * Output: The number of positive divisors.
 *
 * Example:
 *   Input:
 *     12
 *   Output:
 *     6
 */
#include <stdio.h>

int main(void) {
    int n, count = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    // Any divisor of n lies between 1 and n, so test every candidate.
    for (int i = 1; i <= n; i++) {
        if (n % i == 0) {     // i divides n exactly
            count++;
        }
    }

    printf("%d\n", count);
    return 0;
}

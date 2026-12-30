/*
 * Problem #25 - Sum of Squares
 * Calculate 1^2 + 2^2 + 3^2 + ... + N^2.
 * Input: A positive integer N.
 * Output: The sum of squares.
 *
 * Example:
 *   Input:
 *     4
 *   Output:
 *     30
 */
#include <stdio.h>

int main(void) {
    int n;
    long long sum = 0;
    printf("Enter n: ");
    scanf("%d", &n);

    for (long long i = 1; i <= n; i++) {
        sum += i * i;         // i squared (C has no ^ operator for powers)
    }

    printf("%lld\n", sum);
    return 0;
}

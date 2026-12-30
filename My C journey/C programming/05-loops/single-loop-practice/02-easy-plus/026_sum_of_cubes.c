/*
 * Problem #26 - Sum of Cubes
 * Calculate the sum of the cubes of all integers from 1 through N.
 * Input: A positive integer N.
 * Output: The sum.
 *
 * Example:
 *   Input:
 *     3
 *   Output:
 *     36
 */
#include <stdio.h>

int main(void) {
    int n;
    long long sum = 0;
    printf("Enter n: ");
    scanf("%d", &n);

    for (long long i = 1; i <= n; i++) {
        sum += i * i * i;     // i cubed
    }

    printf("%lld\n", sum);
    return 0;
}

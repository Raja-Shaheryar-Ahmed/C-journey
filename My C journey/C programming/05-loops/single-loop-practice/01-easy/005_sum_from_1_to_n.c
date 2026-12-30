/*
 * Problem #5 - Sum from 1 to N
 * Calculate the sum of all integers from 1 to N.
 * Input: A positive integer N.
 * Output: The total sum.
 *
 * Example:
 *   Input:
 *     5
 *   Output:
 *     15
 */
#include <stdio.h>

int main(void) {
    int n;
    long long sum = 0;       // accumulator: MUST start at 0
    printf("Enter n: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        sum = sum + i;       // add the current number to the total
    }

    printf("%lld\n", sum);
    return 0;
}

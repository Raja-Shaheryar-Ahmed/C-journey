/*
 * Problem #78 - Sum Until Two Consecutive Zeros
 * Read integers continuously. Stop when two zeros are entered consecutively. Calculate
 * the sum of all non-zero values.
 * Input: Integers ending with two consecutive zeros.
 * Output: The sum of non-zero values.
 *
 * Example:
 *   Input:
 *     5
 *     3
 *     0
 *     7
 *     0
 *     0
 *   Output:
 *     15
 */
#include <stdio.h>

int main(void) {
    int x, prevZero = 0;      // prevZero: was the previous number a zero?
    long long sum = 0;

    printf("Enter a number (two zeros in a row to stop): ");
    scanf("%d", &x);
    while (!(x == 0 && prevZero == 1)) {      // stop on a zero after a zero
        if (x == 0) {
            prevZero = 1;
        } else {
            prevZero = 0;
            sum += x;
        }
        printf("Enter a number (two zeros in a row to stop): ");
        scanf("%d", &x);
    }

    printf("%lld\n", sum);
    return 0;
}

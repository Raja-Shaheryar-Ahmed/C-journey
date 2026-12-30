/*
 * Problem #86 - Maximum Difference Between Consecutive Values
 * Read a sequence of integers ending in 0. Find the largest absolute difference between
 * two consecutive input values.
 * Input: At least two integers followed by 0.
 * Output: The largest absolute consecutive difference.
 *
 * Example:
 *   Input:
 *     10
 *     4
 *     15
 *     9
 *     0
 *   Output:
 *     11
 */
#include <stdio.h>

int main(void) {
    int x, prev, diff, best = 0;

    printf("Enter a number: ");
    scanf("%d", &prev);               // the first value only starts the chain
    printf("Enter a number (0 to stop): ");
    scanf("%d", &x);
    while (x != 0) {
        diff = x - prev;
        if (diff < 0) {
            diff = -diff;             // make it positive (absolute value)
        }
        if (diff > best) {
            best = diff;
        }
        prev = x;
        printf("Enter a number (0 to stop): ");
        scanf("%d", &x);
    }

    printf("%d\n", best);
    return 0;
}

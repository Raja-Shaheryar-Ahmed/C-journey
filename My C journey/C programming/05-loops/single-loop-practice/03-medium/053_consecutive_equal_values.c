/*
 * Problem #53 - Consecutive Equal Values
 * Read integers until 0. Count how many times two consecutive inputs (not counting the
 * sentinel) are equal.
 * Input: Integers ending with 0.
 * Output: The number of equal consecutive pairs.
 *
 * Example:
 *   Input:
 *     4
 *     4
 *     2
 *     2
 *     2
 *     5
 *     0
 *   Output:
 *     3
 */
#include <stdio.h>

int main(void) {
    int x, prev = 0, count = 0;   // prev = 0 means "no previous value yet"

    printf("Enter a number (0 to stop): ");
    scanf("%d", &x);
    while (x != 0) {
        if (x == prev) {          // same as the value just before it?
            count++;
        }
        prev = x;                 // remember this value for the next round
        printf("Enter a number (0 to stop): ");
        scanf("%d", &x);
    }

    printf("%d\n", count);
    return 0;
}

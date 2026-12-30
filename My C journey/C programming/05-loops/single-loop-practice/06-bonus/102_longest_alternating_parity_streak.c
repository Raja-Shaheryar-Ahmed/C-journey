/*
 * Problem #102 - Longest Alternating Parity Streak
 * Read integers until 0. Find the longest consecutive sequence where parity alternates
 * between even and odd.
 * Input: Integers ending in 0.
 * Output: The length of the longest alternating streak.
 *
 * Example:
 *   Input:
 *     2
 *     5
 *     8
 *     7
 *     6
 *     6
 *     0
 *   Output:
 *     5
 */
#include <stdio.h>

int main(void) {
    int x, parity, prevParity = 0, current = 0, longest = 0;

    printf("Enter a number (0 to stop): ");
    scanf("%d", &x);
    while (x != 0) {
        if (x % 2 == 0) {
            parity = 0;       // even
        } else {
            parity = 1;       // odd
        }

        if (current > 0 && parity != prevParity) {
            current++;        // parity switched: the streak continues
        } else {
            current = 1;      // same parity (or first number): restart
        }

        if (current > longest) {
            longest = current;
        }

        prevParity = parity;
        printf("Enter a number (0 to stop): ");
        scanf("%d", &x);
    }

    printf("%d\n", longest);
    return 0;
}

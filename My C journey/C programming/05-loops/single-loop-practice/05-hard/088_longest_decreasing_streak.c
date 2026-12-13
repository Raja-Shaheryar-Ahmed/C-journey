/*
 * Problem #88 - Longest Decreasing Streak
 * Read integers until 0. Find the longest consecutive strictly decreasing streak.
 * Input: Integers ending in 0.
 * Output: The length of the longest decreasing streak.
 *
 * Example:
 *   Input:
 *     9
 *     7
 *     5
 *     6
 *     4
 *     2
 *     0
 *   Output:
 *     3
 */
#include <stdio.h>

int main(void) {
    int x, prev = 0, current = 0, longest = 0;

    scanf("%d", &x);
    while (x != 0) {
        if (current > 0 && x < prev) {
            current++;            // still going down
        } else {
            current = 1;
        }

        if (current > longest) {
            longest = current;
        }

        prev = x;
        scanf("%d", &x);
    }

    printf("%d\n", longest);
    return 0;
}

/*
 * Problem #87 - Longest Increasing Streak
 * Read integers until 0. Find the length of the longest consecutive strictly increasing
 * streak.
 * Input: Integers ending in 0.
 * Output: The longest increasing streak length.
 *
 * Example:
 *   Input:
 *     2
 *     4
 *     6
 *     3
 *     5
 *     7
 *     8
 *     1
 *     0
 *   Output:
 *     4
 */
#include <stdio.h>

int main(void) {
    int x, prev = 0, current = 0, longest = 0;

    printf("Enter a number (0 to stop): ");
    scanf("%d", &x);
    while (x != 0) {
        if (current > 0 && x > prev) {
            current++;            // still going up
        } else {
            current = 1;         // streak broken (or first number): restart
        }

        if (current > longest) {
            longest = current;
        }

        prev = x;
        printf("Enter a number (0 to stop): ");
        scanf("%d", &x);
    }

    printf("%d\n", longest);
    return 0;
}

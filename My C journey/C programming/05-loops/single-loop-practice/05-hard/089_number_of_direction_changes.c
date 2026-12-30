/*
 * Problem #89 - Number of Direction Changes
 * Read a sequence ending in 0. Ignore equal consecutive values when determining
 * direction. Count every transition from increasing to decreasing or decreasing to
 * increasing.
 * Input: Integers ending in 0.
 * Output: The number of direction changes.
 *
 * Example:
 *   Input:
 *     1
 *     3
 *     3
 *     5
 *     2
 *     2
 *     4
 *     0
 *   Output:
 *     2
 */
#include <stdio.h>

int main(void) {
    int x, prev = 0;
    int dir = 0;         // 1 = last real move was up, -1 = down, 0 = none yet
    int newDir, changes = 0;

    printf("Enter a number (0 to stop): ");
    scanf("%d", &x);
    while (x != 0) {
        if (prev != 0) {         // there is a previous number to compare with
            if (x > prev) {
                newDir = 1;
            } else if (x < prev) {
                newDir = -1;
            } else {
                newDir = 0;        // equal values do not count as a direction
            }

            if (newDir != 0) {
                if (dir != 0 && newDir != dir) {
                    changes++;
                }
                dir = newDir;         // only real moves update the direction
            }
        }
        prev = x;
        printf("Enter a number (0 to stop): ");
        scanf("%d", &x);
    }

    printf("%d\n", changes);
    return 0;
}

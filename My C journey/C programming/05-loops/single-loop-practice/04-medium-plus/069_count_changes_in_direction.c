/*
 * Problem #69 - Count Changes in Direction
 * Read integers until 0. Count how many times the sequence changes from increasing to
 * decreasing or from decreasing to increasing. (Equal neighbours are ignored; the last
 * real direction is remembered.)
 * Input: Integers ending in 0.
 * Output: The number of direction changes.
 *
 * Example:
 *   Input:
 *     1
 *     4
 *     7
 *     3
 *     2
 *     8
 *     0
 *   Output:
 *     2
 */
#include <stdio.h>

int main(void) {
    int x, prev = 0;          // prev = 0: no previous value yet
    int dir = 0;            // last direction: 1 = up, -1 = down, 0 = none yet
    int newDir, changes = 0;

    printf("Enter a number (0 to stop): ");
    scanf("%d", &x);
    while (x != 0) {
        if (prev != 0) {                // we have a neighbour to compare with
            if (x > prev) {
                newDir = 1;
            } else if (x < prev) {
                newDir = -1;
            } else {
                newDir = 0;               // equal: no direction
            }

            if (newDir != 0) {
                if (dir != 0 && newDir != dir) {
                    changes++;            // up->down or down->up
                }
                dir = newDir;            // remember the latest real direction
            }
        }
        prev = x;
        printf("Enter a number (0 to stop): ");
        scanf("%d", &x);
    }

    printf("%d\n", changes);
    return 0;
}

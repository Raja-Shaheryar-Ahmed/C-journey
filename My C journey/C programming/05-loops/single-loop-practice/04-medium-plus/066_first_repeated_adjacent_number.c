/*
 * Problem #66 - First Repeated Adjacent Number
 * Read integers until 0. Stop at the first point where two consecutive values are equal.
 * Output that repeated value, or -1 if none occurs.
 * Input: Integers ending in 0.
 * Output: The first repeated adjacent value, or -1.
 *
 * Example:
 *   Input:
 *     4
 *     7
 *     9
 *     9
 *     3
 *     0
 *   Output:
 *     9
 */
#include <stdio.h>

int main(void) {
    int x, prev = 0, result = -1;    // prev = 0 means "no previous value yet"

    printf("Enter a number (0 to stop): ");
    scanf("%d", &x);
    while (x != 0) {
        if (x == prev) {
            result = x;       // found the first repeated neighbour
            break;            // stop reading, we have our answer
        }
        prev = x;
        printf("Enter a number (0 to stop): ");
        scanf("%d", &x);
    }

    printf("%d\n", result);
    return 0;
}

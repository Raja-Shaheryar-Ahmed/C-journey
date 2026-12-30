/*
 * Problem #101 - Find the First Local Maximum
 * Read integers until 0. Find and output the first value that is greater than both its
 * immediate neighbours. Print NONE if there is no such value.
 * Input: Integers ending in 0.
 * Output: The first local maximum, or NONE.
 *
 * Example:
 *   Input:
 *     2
 *     5
 *     3
 *     8
 *     0
 *   Output:
 *     5
 */
#include <stdio.h>

int main(void) {
    int x, a = 0, b = 0, found = 0;   // a, b = the two previous values

    printf("Enter a number (0 to stop): ");
    scanf("%d", &x);
    while (x != 0) {
        if (a != 0 && b > a && b > x) {   // b is greater than both neighbours
            printf("%d\n", b);
            found = 1;
            break;                        // the first one is enough
        }
        a = b;
        b = x;
        printf("Enter a number (0 to stop): ");
        scanf("%d", &x);
    }

    if (found == 0) {
        printf("NONE\n");
    }
    return 0;
}

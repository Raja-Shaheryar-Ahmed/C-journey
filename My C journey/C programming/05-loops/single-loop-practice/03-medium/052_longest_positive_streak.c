/*
 * Problem #52 - Longest Positive Streak
 * Read integers until 0 is entered. Determine the largest number of consecutive positive
 * values.
 * Input: Integers ending in 0.
 * Output: The length of the longest positive streak.
 *
 * Example:
 *   Input:
 *     2
 *     5
 *     -1
 *     4
 *     7
 *     8
 *     -3
 *     0
 *   Output:
 *     3
 */
#include <stdio.h>

int main(void) {
    int x, current = 0, longest = 0;

    printf("Enter a number (0 to stop): ");
    scanf("%d", &x);
    while (x != 0) {
        if (x > 0) {
            current++;                 // the streak grows
            if (current > longest) {
                longest = current;     // new record
            }
        } else {
            current = 0;            // a non-positive number breaks the streak
        }
        printf("Enter a number (0 to stop): ");
        scanf("%d", &x);
    }

    printf("%d\n", longest);
    return 0;
}

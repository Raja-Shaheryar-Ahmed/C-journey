/*
 * Problem #70 - Longest Non-Decreasing Streak
 * Read integers until 0. Find the length of the longest consecutive sequence where each
 * value is greater than or equal to the previous value.
 * Input: Integers ending in 0.
 * Output: The longest streak length.
 *
 * Example:
 *   Input:
 *     1
 *     2
 *     2
 *     5
 *     3
 *     4
 *     4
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
        if (current > 0 && x >= prev) {
            current++;            // streak continues
        } else {
            current = 1;         // streak (re)starts with this number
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

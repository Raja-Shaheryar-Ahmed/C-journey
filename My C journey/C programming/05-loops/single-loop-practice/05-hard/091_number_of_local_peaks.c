/*
 * Problem #91 - Number of Local Peaks
 * Read integers until 0. Count values that are greater than both their immediate
 * predecessor and immediate successor.
 * Input: At least three values followed by 0.
 * Output: The number of local peaks.
 *
 * Example:
 *   Input:
 *     2
 *     7
 *     3
 *     8
 *     4
 *     0
 *   Output:
 *     2
 */
#include <stdio.h>

int main(void) {
    int x, a = 0, b = 0, count = 0;
    // a = value two steps back, b = value one step back (0 means "none yet")

    printf("Enter a number (0 to stop): ");
    scanf("%d", &x);
    while (x != 0) {
        // b is the MIDDLE value; its successor (x) has just arrived.
        if (a != 0 && b > a && b > x) {
            count++;
        }
        a = b;                // slide the window forward
        b = x;
        printf("Enter a number (0 to stop): ");
        scanf("%d", &x);
    }

    printf("%d\n", count);
    return 0;
}

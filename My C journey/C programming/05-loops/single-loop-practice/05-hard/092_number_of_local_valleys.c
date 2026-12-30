/*
 * Problem #92 - Number of Local Valleys
 * Read integers until 0. Count values that are smaller than both their immediate
 * predecessor and immediate successor.
 * Input: At least three values followed by 0.
 * Output: The number of local valleys.
 *
 * Example:
 *   Input:
 *     8
 *     3
 *     7
 *     2
 *     9
 *     0
 *   Output:
 *     2
 */
#include <stdio.h>

int main(void) {
    int x, a = 0, b = 0, count = 0;   // a, b = the two previous values

    printf("Enter a number (0 to stop): ");
    scanf("%d", &x);
    while (x != 0) {
        if (a != 0 && b < a && b < x) {   // b is lower than both neighbours
            count++;
        }
        a = b;
        b = x;
        printf("Enter a number (0 to stop): ");
        scanf("%d", &x);
    }

    printf("%d\n", count);
    return 0;
}

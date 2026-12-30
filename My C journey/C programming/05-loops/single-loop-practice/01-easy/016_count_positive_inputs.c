/*
 * Problem #16 - Count Positive Inputs
 * Read integers until 0 is entered. Count how many of the entered numbers were positive.
 * Input: Integers ending with 0.
 * Output: The number of positive values.
 *
 * Example:
 *   Input:
 *     4
 *     -2
 *     8
 *     -1
 *     0
 *   Output:
 *     2
 */
#include <stdio.h>

int main(void) {
    int x, count = 0;

    printf("Enter a number (0 to stop): ");
    scanf("%d", &x);
    while (x != 0) {
        if (x > 0) {          // only positive numbers are counted
            count++;
        }
        printf("Enter a number (0 to stop): ");
        scanf("%d", &x);
    }

    printf("%d\n", count);
    return 0;
}

/*
 * Problem #63 - Running Maximum Until Zero
 * Read positive integers until 0 is entered. Output the largest value entered.
 * Input: Positive integers followed by 0.
 * Output: The maximum value.
 *
 * Example:
 *   Input:
 *     7
 *     4
 *     19
 *     3
 *     0
 *   Output:
 *     19
 */
#include <stdio.h>

int main(void) {
    int x, max = 0;           // safe start: all real inputs are positive

    printf("Enter a number (0 to stop): ");
    scanf("%d", &x);
    while (x != 0) {
        if (x > max) {
            max = x;
        }
        printf("Enter a number (0 to stop): ");
        scanf("%d", &x);
    }

    printf("%d\n", max);
    return 0;
}

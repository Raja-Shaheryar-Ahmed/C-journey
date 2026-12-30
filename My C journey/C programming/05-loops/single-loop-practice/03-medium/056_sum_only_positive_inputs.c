/*
 * Problem #56 - Sum Only Positive Inputs
 * Read numbers until 0. Add only positive values to the total.
 * Input: Integers ending in 0.
 * Output: The sum of positive inputs.
 *
 * Example:
 *   Input:
 *     5
 *     -3
 *     8
 *     -2
 *     4
 *     0
 *   Output:
 *     17
 */
#include <stdio.h>

int main(void) {
    int x;
    long long sum = 0;

    printf("Enter a number (0 to stop): ");
    scanf("%d", &x);
    while (x != 0) {
        if (x > 0) {          // ignore negative numbers
            sum += x;
        }
        printf("Enter a number (0 to stop): ");
        scanf("%d", &x);
    }

    printf("%lld\n", sum);
    return 0;
}

/*
 * Problem #83 - Count Until Target Sum
 * Read a target T, then positive integers until their running total becomes greater than
 * or equal to T. Output how many numbers were required.
 * Input: Target T, followed by positive integers.
 * Output: The number of inputs required.
 *
 * Example:
 *   Input:
 *     20
 *     4
 *     6
 *     3
 *     9
 *   Output:
 *     4
 */
#include <stdio.h>

int main(void) {
    int target, x, count = 0;
    long long total = 0;
    printf("Enter the target sum: ");
    scanf("%d", &target);

    while (total < target) {         // keep reading until we reach the target
        printf("Enter a number: ");
        scanf("%d", &x);
        total += x;
        count++;                      // this number was needed
    }

    printf("%d\n", count);
    return 0;
}

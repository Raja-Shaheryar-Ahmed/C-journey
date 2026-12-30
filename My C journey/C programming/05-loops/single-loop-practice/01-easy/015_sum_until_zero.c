/*
 * Problem #15 - Sum Until Zero
 * Repeatedly read integers and calculate their sum. Stop when the user enters 0. The
 * zero itself does not affect the sum.
 * Input: A sequence of integers ending with 0.
 * Output: The sum of the numbers before the 0.
 *
 * Example:
 *   Input:
 *     4
 *     7
 *     2
 *     0
 *   Output:
 *     13
 */
#include <stdio.h>

int main(void) {
    int x;
    long long sum = 0;

    printf("Enter a number (0 to stop): ");
    scanf("%d", &x);          // read the FIRST value before the loop
    while (x != 0) {          // 0 is the sentinel that stops us
        sum += x;
        printf("Enter a number (0 to stop): ");
        scanf("%d", &x);      // read the NEXT value at the end of the loop
    }

    printf("%lld\n", sum);
    return 0;
}

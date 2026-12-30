/*
 * Problem #39 - Sum Until Negative
 * Read numbers continuously and add them to a running total. Stop as soon as a negative
 * number is entered. The negative number is not included.
 * Input: A sequence ending when a negative value appears.
 * Output: The accumulated sum.
 *
 * Example:
 *   Input:
 *     10
 *     5
 *     7
 *     -3
 *   Output:
 *     22
 */
#include <stdio.h>

int main(void) {
    int x;
    long long sum = 0;

    printf("Enter a number (negative to stop): ");
    scanf("%d", &x);
    while (x >= 0) {          // keep going while the number is NOT negative
        sum += x;
        printf("Enter a number (negative to stop): ");
        scanf("%d", &x);
    }

    printf("%lld\n", sum);
    return 0;
}

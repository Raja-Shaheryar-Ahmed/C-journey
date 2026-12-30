/*
 * Problem #51 - Running Average Until Sentinel
 * Read numbers until -1 is entered. Calculate the average of all values before the
 * sentinel.
 * Input: Numbers ending in -1.
 * Output: The average (0 if there were no values).
 *
 * Example:
 *   Input:
 *     10
 *     20
 *     30
 *     -1
 *   Output:
 *     20
 */
#include <stdio.h>

int main(void) {
    double x, sum = 0;
    int count = 0;

    printf("Enter a number (-1 to stop): ");
    scanf("%lf", &x);
    while (x != -1) {         // -1 is the sentinel
        sum += x;
        count++;              // we need the count to divide by
        printf("Enter a number (-1 to stop): ");
        scanf("%lf", &x);
    }

    if (count > 0) {
        printf("%g\n", sum / count);
    } else {
        printf("0\n");        // avoid dividing by zero
    }
    return 0;
}

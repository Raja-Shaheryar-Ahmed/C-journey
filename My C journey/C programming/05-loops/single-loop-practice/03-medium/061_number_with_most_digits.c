/*
 * Problem #61 - Number with Most Digits
 * Read N positive integers and determine which input has the greatest number of digits.
 * If several values tie, report the first one. (Modified slightly: the digits are
 * counted with an if / else if chain instead of an inner loop.)
 * Input: N followed by N positive integers.
 * Output: The selected number.
 *
 * Example:
 *   Input:
 *     4
 *     23 4567 89 1234
 *   Output:
 *     4567
 */
#include <stdio.h>

int main(void) {
    int n, x, digits, best = 0, bestDigits = 0;
    printf("Enter how many numbers: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        printf("Enter value %d: ", i);
        scanf("%d", &x);

        // Count the digits using comparisons (no inner loop needed).
        if (x >= 1000000000) {
            digits = 10;
        } else if (x >= 100000000) {
            digits = 9;
        } else if (x >= 10000000) {
            digits = 8;
        } else if (x >= 1000000) {
            digits = 7;
        } else if (x >= 100000) {
            digits = 6;
        } else if (x >= 10000) {
            digits = 5;
        } else if (x >= 1000) {
            digits = 4;
        } else if (x >= 100) {
            digits = 3;
        } else if (x >= 10) {
            digits = 2;
        } else {
            digits = 1;
        }

        if (digits > bestDigits) {    // strictly >: ties keep the FIRST
            bestDigits = digits;
            best = x;
        }
    }

    printf("%d\n", best);
    return 0;
}

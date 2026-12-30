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
 *
 * Nested-loop version: The single-loop version counts digits with an if / else if chain. Here an inner while loop counts the digits of each number.
 */
#include <stdio.h>

int main(void) {
    int n, best = 0, bestDigits = 0;
    printf("Enter how many numbers: ");
    scanf("%d", &n);

    // Outer loop: read the N numbers.
    for (int i = 0; i < n; i++) {
        int x;
        printf("Enter value %d: ", i+1);
        scanf("%d", &x);

        // Inner loop: count the digits of x.
        int digits = 0, temp = x;
        while (temp > 0) {
            digits++;
            temp = temp / 10;
        }

        if (digits > bestDigits) {   // strict > keeps the first on a tie
            bestDigits = digits;
            best = x;
        }
    }

    printf("%d\n", best);
    return 0;
}

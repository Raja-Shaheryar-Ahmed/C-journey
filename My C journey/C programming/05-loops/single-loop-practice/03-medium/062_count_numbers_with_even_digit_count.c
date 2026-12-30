/*
 * Problem #62 - Count Numbers With Even Digit Count
 * Read N positive integers and count how many contain an even number of digits.
 * (Modified slightly: digits are counted with comparisons instead of an inner loop.)
 * Input: N followed by N positive integers.
 * Output: The count.
 *
 * Example:
 *   Input:
 *     5
 *     12 345 6789 7 1000
 *   Output:
 *     3
 */
#include <stdio.h>

int main(void) {
    int n, x, digits, count = 0;
    printf("Enter how many numbers: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        printf("Enter value %d: ", i);
        scanf("%d", &x);

        // Work out how many digits x has.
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

        if (digits % 2 == 0) {
            count++;
        }
    }

    printf("%d\n", count);
    return 0;
}

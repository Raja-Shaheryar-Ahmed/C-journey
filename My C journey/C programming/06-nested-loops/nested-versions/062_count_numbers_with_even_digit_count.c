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
 *
 * Nested-loop version: The single-loop version counts digits with comparisons. Here an inner while loop counts the digits of each number.
 */
#include <stdio.h>

int main(void) {
    int n, count = 0;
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

        if (digits % 2 == 0) {
            count++;
        }
    }

    printf("%d\n", count);
    return 0;
}

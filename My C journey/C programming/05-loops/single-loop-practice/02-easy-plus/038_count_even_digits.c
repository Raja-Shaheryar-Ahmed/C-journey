/*
 * Problem #38 - Count Even Digits
 * Count how many digits in a positive integer are even.
 * Input: A positive integer.
 * Output: The count.
 *
 * Example:
 *   Input:
 *     246813
 *   Output:
 *     4
 */
#include <stdio.h>

int main(void) {
    int n, count = 0, digit;
    printf("Enter a number: ");
    scanf("%d", &n);

    while (n > 0) {
        digit = n % 10;
        if (digit % 2 == 0) {     // note: 0 is an even digit too
            count++;
        }
        n = n / 10;
    }

    printf("%d\n", count);
    return 0;
}

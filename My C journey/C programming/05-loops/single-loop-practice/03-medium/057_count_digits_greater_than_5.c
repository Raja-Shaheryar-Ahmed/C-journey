/*
 * Problem #57 - Count Digits Greater Than 5
 * Count how many digits of a positive integer are greater than 5.
 * Input: A positive integer.
 * Output: The count.
 *
 * Example:
 *   Input:
 *     768295
 *   Output:
 *     4
 */
#include <stdio.h>

int main(void) {
    int n, count = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    while (n > 0) {
        if (n % 10 > 5) {     // digits 6, 7, 8 and 9 qualify
            count++;
        }
        n = n / 10;
    }

    printf("%d\n", count);
    return 0;
}

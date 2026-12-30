/*
 * Problem #4 - Print Odd Numbers
 * Read N and print every odd number from 1 through N on one line, separated by spaces.
 * Input: A positive integer N.
 * Output: All odd numbers in the range.
 *
 * Example:
 *   Input:
 *     9
 *   Output:
 *     1 3 5 7 9
 */
#include <stdio.h>

int main(void) {
    int n;
    printf("Enter n: ");
    scanf("%d", &n);

    // Odd numbers start at 1 and go up by 2 each step.
    for (int i = 1; i <= n; i += 2) {
        if (i > 1) {
            printf(" ");
        }
        printf("%d", i);
    }
    printf("\n");

    return 0;
}

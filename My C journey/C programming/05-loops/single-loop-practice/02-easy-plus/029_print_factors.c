/*
 * Problem #29 - Print Factors
 * Print every positive factor of N in ascending order, separated by spaces.
 * Input: A positive integer N.
 * Output: All positive factors on one line.
 *
 * Example:
 *   Input:
 *     18
 *   Output:
 *     1 2 3 6 9 18
 */
#include <stdio.h>

int main(void) {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        if (n % i == 0) {
            if (i > 1) {
                printf(" ");  // 1 is always first: no space
            }
            printf("%d", i);
        }
    }
    printf("\n");

    return 0;
}

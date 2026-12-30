/*
 * Problem #22 - Smallest of N Numbers
 * Read N integers and determine the smallest value.
 * Input: N, followed by N integers.
 * Output: The minimum value.
 *
 * Example:
 *   Input:
 *     5
 *     8 3 15 4 10
 *   Output:
 *     3
 */
#include <stdio.h>

int main(void) {
    int n, x, min;
    printf("Enter how many numbers: ");
    scanf("%d", &n);

    printf("Enter value 1: ");
    scanf("%d", &x);
    min = x;                  // first number is the smallest so far

    for (int i = 2; i <= n; i++) {
        printf("Enter value %d: ", i);
        scanf("%d", &x);
        if (x < min) {
            min = x;
        }
    }

    printf("%d\n", min);
    return 0;
}

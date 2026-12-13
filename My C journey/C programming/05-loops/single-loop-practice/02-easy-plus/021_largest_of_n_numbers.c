/*
 * Problem #21 - Largest of N Numbers
 * Read N numbers and determine the largest value.
 * Input: N, followed by N integers.
 * Output: The maximum value.
 *
 * Example:
 *   Input:
 *     5
 *     8 3 15 4 10
 *   Output:
 *     15
 */
#include <stdio.h>

int main(void) {
    int n, x, max;
    scanf("%d", &n);

    scanf("%d", &x);          // the first number is our first "best so far"
    max = x;

    for (int i = 2; i <= n; i++) {   // start at 2: one number is already read
        scanf("%d", &x);
        if (x > max) {
            max = x;          // found a new champion
        }
    }

    printf("%d\n", max);
    return 0;
}

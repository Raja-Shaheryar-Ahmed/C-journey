/*
 * Problem #68 - Last Positive Number
 * Read N integers and print the last positive value. If no positive value exists, print
 * NONE.
 * Input: N followed by N integers.
 * Output: The last positive number or NONE.
 *
 * Example:
 *   Input:
 *     5
 *     -2 4 -1 8 -5
 *   Output:
 *     8
 */
#include <stdio.h>

int main(void) {
    int n, x, last = 0, found = 0;
    printf("Enter how many numbers: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        printf("Enter value %d: ", i);
        scanf("%d", &x);
        if (x > 0) {
            last = x;      // overwrite: a later positive replaces the old one
            found = 1;
        }
    }

    if (found == 1) {
        printf("%d\n", last);
    } else {
        printf("NONE\n");
    }
    return 0;
}

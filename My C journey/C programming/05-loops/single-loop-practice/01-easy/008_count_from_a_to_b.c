/*
 * Problem #8 - Count from A to B
 * Read two integers A and B. Print every integer from A to B inclusive, assuming A <= B.
 * Input: Two integers A and B.
 * Output: All integers in the inclusive range, separated by spaces.
 *
 * Example:
 *   Input:
 *     3 7
 *   Output:
 *     3 4 5 6 7
 */
#include <stdio.h>

int main(void) {
    int a, b;
    printf("Enter a and b: ");
    scanf("%d %d", &a, &b);

    // Start at a and stop after b (inclusive).
    for (int i = a; i <= b; i++) {
        if (i > a) {
            printf(" ");      // no space before the first number
        }
        printf("%d", i);
    }
    printf("\n");

    return 0;
}

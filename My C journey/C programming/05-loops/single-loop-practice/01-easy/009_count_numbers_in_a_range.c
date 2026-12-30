/*
 * Problem #9 - Count Numbers in a Range
 * Read A and B and determine how many integers exist from A through B (inclusive).
 * Input: Two integers A and B, with A <= B.
 * Output: The number of integers in the range.
 *
 * Example:
 *   Input:
 *     5 12
 *   Output:
 *     8
 */
#include <stdio.h>

int main(void) {
    int a, b, count = 0;
    printf("Enter a and b: ");
    scanf("%d %d", &a, &b);

    for (int i = a; i <= b; i++) {
        count++;              // one more number found
    }

    printf("%d\n", count);
    return 0;
}

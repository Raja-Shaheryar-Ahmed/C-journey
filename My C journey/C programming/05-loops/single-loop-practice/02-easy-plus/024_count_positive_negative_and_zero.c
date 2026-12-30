/*
 * Problem #24 - Count Positive, Negative, and Zero
 * Read N integers and separately count positive numbers, negative numbers and zeros.
 * Input: N followed by N integers.
 * Output: Three counts.
 *
 * Example:
 *   Input:
 *     6
 *     4 -2 0 7 -5 0
 *   Output:
 *     Positive: 2
 *     Negative: 2
 *     Zero: 2
 */
#include <stdio.h>

int main(void) {
    int n, x, pos = 0, neg = 0, zero = 0;
    printf("Enter how many numbers: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        printf("Enter value %d: ", i);
        scanf("%d", &x);
        if (x > 0) {
            pos++;
        } else if (x < 0) {
            neg++;
        } else {
            zero++;           // not positive and not negative, so it is 0
        }
    }

    printf("Positive: %d\n", pos);
    printf("Negative: %d\n", neg);
    printf("Zero: %d\n", zero);
    return 0;
}

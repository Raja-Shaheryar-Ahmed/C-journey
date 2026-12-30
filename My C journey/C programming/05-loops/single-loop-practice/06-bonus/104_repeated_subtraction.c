/*
 * Problem #104 - Repeated Subtraction
 * Given positive integers A and B, repeatedly subtract the smaller value from the larger
 * value until the two values become equal. Output the final equal value.
 * Input: Two positive integers.
 * Output: The final equal value.
 *
 * Example:
 *   Input:
 *     48 18
 *   Output:
 *     6
 */
#include <stdio.h>

int main(void) {
    int a, b;
    printf("Enter a and b: ");
    scanf("%d %d", &a, &b);

    while (a != b) {          // stop when both values are equal
        if (a > b) {
            a = a - b;        // replace the larger one
        } else {
            b = b - a;
        }
    }

    printf("%d\n", a);
    return 0;
}

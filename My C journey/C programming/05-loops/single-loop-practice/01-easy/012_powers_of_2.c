/*
 * Problem #12 - Powers of 2
 * Print the first N powers of 2, beginning with 2^1.
 * Input: A positive integer N.
 * Output: The first N powers of 2 on one line.
 *
 * Example:
 *   Input:
 *     5
 *   Output:
 *     2 4 8 16 32
 */
#include <stdio.h>

int main(void) {
    int n;
    long long power = 1;      // 2^0 = 1, we double it before printing
    printf("Enter n: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        power = power * 2;    // now power holds 2^i
        if (i > 1) {
            printf(" ");
        }
        printf("%lld", power);
    }
    printf("\n");

    return 0;
}

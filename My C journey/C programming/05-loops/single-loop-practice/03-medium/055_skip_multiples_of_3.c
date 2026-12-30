/*
 * Problem #55 - Skip Multiples of 3
 * Print numbers from 1 through N, except numbers divisible by 3.
 * Input: A positive integer N.
 * Output: All numbers not divisible by 3, on one line.
 *
 * Example:
 *   Input:
 *     10
 *   Output:
 *     1 2 4 5 7 8 10
 */
#include <stdio.h>

int main(void) {
    int n;
    printf("Enter n: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        if (i % 3 == 0) {
            continue;         // skip the rest of this pass, go to i++
        }
        if (i > 1) {
            printf(" ");      // 1 is never skipped, so it is always first
        }
        printf("%d", i);
    }
    printf("\n");

    return 0;
}

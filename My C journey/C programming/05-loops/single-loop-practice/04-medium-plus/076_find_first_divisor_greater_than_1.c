/*
 * Problem #76 - Find First Divisor Greater Than 1
 * Given N > 1, find the smallest divisor of N greater than 1. If none exists before N,
 * then N itself is the answer.
 * Input: An integer N > 1.
 * Output: The smallest divisor greater than 1.
 *
 * Example:
 *   Input:
 *     91
 *   Output:
 *     7
 */
#include <stdio.h>

int main(void) {
    int n, answer;
    printf("Enter a number: ");
    scanf("%d", &n);

    answer = n;               // default: n is prime, so it is its own divisor

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            answer = i;       // first divisor found is the smallest
            break;
        }
    }

    printf("%d\n", answer);
    return 0;
}

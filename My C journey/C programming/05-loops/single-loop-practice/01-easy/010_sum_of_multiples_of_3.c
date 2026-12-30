/*
 * Problem #10 - Sum of Multiples of 3
 * Find the sum of all numbers between 1 and N that are divisible by 3.
 * Input: A positive integer N.
 * Output: The sum.
 *
 * Example:
 *   Input:
 *     10
 *   Output:
 *     18
 */
#include <stdio.h>

int main(void) {
    int n;
    long long sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        if (i % 3 == 0) {     // divisible by 3 means remainder 0
            sum += i;
        }
    }

    printf("%lld\n", sum);
    return 0;
}

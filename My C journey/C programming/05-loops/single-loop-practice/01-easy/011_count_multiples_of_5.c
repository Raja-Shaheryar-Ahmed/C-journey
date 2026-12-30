/*
 * Problem #11 - Count Multiples of 5
 * Count how many numbers from 1 to N are divisible by 5.
 * Input: A positive integer N.
 * Output: The count.
 *
 * Example:
 *   Input:
 *     26
 *   Output:
 *     5
 */
#include <stdio.h>

int main(void) {
    int n, count = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        if (i % 5 == 0) {
            count++;          // found another multiple of 5
        }
    }

    printf("%d\n", count);
    return 0;
}

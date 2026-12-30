/*
 * Problem #77 - Count Multiples in a Range
 * Given A, B and K, count integers in the inclusive range [A, B] divisible by K.
 * Input: Three integers A, B and a positive K.
 * Output: The count of divisible values.
 *
 * Example:
 *   Input:
 *     10 30 4
 *   Output:
 *     5
 */
#include <stdio.h>

int main(void) {
    int a, b, k, count = 0;
    printf("Enter a, b and k: ");
    scanf("%d %d %d", &a, &b, &k);

    for (int i = a; i <= b; i++) {
        if (i % k == 0) {
            count++;
        }
    }

    printf("%d\n", count);
    return 0;
}

/*
 * Problem #48 - Second Condition Counter
 * Read N integers. Count values that are positive and divisible by 3.
 * Input: N followed by N integers.
 * Output: The count.
 *
 * Example:
 *   Input:
 *     6
 *     3 -6 8 9 12 -15
 *   Output:
 *     3
 */
#include <stdio.h>

int main(void) {
    int n, x, count = 0;
    printf("Enter how many numbers: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        printf("Enter value %d: ", i);
        scanf("%d", &x);
        if (x > 0 && x % 3 == 0) {    // BOTH conditions must be true
            count++;
        }
    }

    printf("%d\n", count);
    return 0;
}

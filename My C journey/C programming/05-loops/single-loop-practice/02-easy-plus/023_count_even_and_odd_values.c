/*
 * Problem #23 - Count Even and Odd Values
 * Read N integers and count how many are even and how many are odd.
 * Input: N followed by N integers.
 * Output: The even count and the odd count.
 *
 * Example:
 *   Input:
 *     6
 *     2 7 8 9 10 11
 *   Output:
 *     Even: 3
 *     Odd: 3
 */
#include <stdio.h>

int main(void) {
    int n, x, even = 0, odd = 0;
    printf("Enter how many numbers: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        printf("Enter value %d: ", i);
        scanf("%d", &x);
        if (x % 2 == 0) {
            even++;
        } else {
            odd++;            // anything not even is odd
        }
    }

    printf("Even: %d\n", even);
    printf("Odd: %d\n", odd);
    return 0;
}

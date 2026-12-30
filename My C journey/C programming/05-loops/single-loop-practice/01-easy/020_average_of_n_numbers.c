/*
 * Problem #20 - Average of N Numbers
 * Read N, followed by N numbers. Calculate their arithmetic average.
 * Input: N followed by N numeric values.
 * Output: The average.
 *
 * Example:
 *   Input:
 *     4
 *     10 20 30 40
 *   Output:
 *     25
 */
#include <stdio.h>

int main(void) {
    int n;
    double x, sum = 0;        // double so that decimals are allowed
    printf("Enter how many numbers: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        printf("Enter value %d: ", i);
        scanf("%lf", &x);     // %lf reads a double
        sum += x;
    }

    // %g prints 25.0 as "25" and 6.5 as "6.5".
    printf("%g\n", sum / n);
    return 0;
}

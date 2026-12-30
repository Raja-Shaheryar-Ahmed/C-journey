/*
 * Problem #44 - Armstrong Number Check
 * Determine whether a three-digit number equals the sum of the cubes of its digits.
 * Input: A three-digit integer.
 * Output: Armstrong or Not Armstrong.
 *
 * Example:
 *   Input:
 *     153
 *   Output:
 *     Armstrong
 */
#include <stdio.h>

int main(void) {
    int n, temp, digit, sum = 0;
    printf("Enter a positive integer: ");
    scanf("%d", &n);

    temp = n;                 // work on a COPY so n stays available
    while (temp > 0) {
        digit = temp % 10;
        sum += digit * digit * digit;     // add the cube of this digit
        temp = temp / 10;
    }

    if (sum == n) {
        printf("Armstrong\n");
    } else {
        printf("Not Armstrong\n");
    }
    return 0;
}

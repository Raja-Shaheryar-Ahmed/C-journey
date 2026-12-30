/*
 * Problem #60 - Number of Digits Equal to the First Digit
 * Find the first digit of a positive integer and count how many times that digit appears
 * in the number. (This solution uses two loops one after the other, never one inside the
 * other.)
 * Input: A positive integer.
 * Output: The frequency of the first digit.
 *
 * Example:
 *   Input:
 *     727347
 *   Output:
 *     3
 */
#include <stdio.h>

int main(void) {
    int n, temp, first, count = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    // Pass 1: find the first digit (work on a copy).
    temp = n;
    while (temp >= 10) {
        temp = temp / 10;
    }
    first = temp;

    // Pass 2: count how often that digit appears.
    while (n > 0) {
        if (n % 10 == first) {
            count++;
        }
        n = n / 10;
    }

    printf("%d\n", count);
    return 0;
}

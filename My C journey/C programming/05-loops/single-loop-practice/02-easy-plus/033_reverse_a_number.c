/*
 * Problem #33 - Reverse a Number
 * Reverse the decimal digits of a positive integer.
 * Input: A positive integer.
 * Output: The reversed number.
 *
 * Example:
 *   Input:
 *     12340
 *   Output:
 *     4321
 */
#include <stdio.h>

int main(void) {
    int n;
    long long rev = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    while (n > 0) {
        int digit = n % 10;       // take the last digit
        rev = rev * 10 + digit;   // push it onto the END of rev
        n = n / 10;               // drop it from n
    }

    printf("%lld\n", rev);
    return 0;
}

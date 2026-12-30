/*
 * Problem #45 - Palindrome Number
 * Determine whether an integer reads the same from left to right and right to left.
 * Input: A positive integer.
 * Output: Palindrome or Not Palindrome.
 *
 * Example:
 *   Input:
 *     1221
 *   Output:
 *     Palindrome
 */
#include <stdio.h>

int main(void) {
    int n, temp;
    long long rev = 0;
    printf("Enter a positive integer: ");
    scanf("%d", &n);

    temp = n;                 // keep the original for the final comparison
    while (temp > 0) {
        rev = rev * 10 + temp % 10;
        temp = temp / 10;
    }

    if (rev == n) {
        printf("Palindrome\n");
    } else {
        printf("Not Palindrome\n");
    }
    return 0;
}

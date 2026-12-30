/*
 * Problem #105 - Single-Loop Number Classification
 * Given a positive integer, determine: number of digits, digit sum, digit product,
 * largest digit, smallest digit, number of even digits, number of odd digits and number
 * of zero digits. All digit information must be obtained in a single traversal of the
 * digits.
 * Input: A positive integer.
 * Output: All requested statistics.
 *
 * Example:
 *   Input:
 *     20468
 *   Output:
 *     Digits: 5
 *     Sum: 20
 *     Product: 0
 *     Largest: 8
 *     Smallest: 0
 *     Even: 5
 *     Odd: 0
 *     Zeros: 1
 */
#include <stdio.h>

int main(void) {
    int n, digit;
    int digits = 0, sum = 0;
    int largest = 0, smallest = 9;    // safe starting values for digits 0-9
    int even = 0, odd = 0, zeros = 0;
    long long product = 1;
    printf("Enter a number: ");
    scanf("%d", &n);

    // A single pass: every statistic is updated for each digit.
    while (n > 0) {
        digit = n % 10;

        digits++;
        sum += digit;
        product *= digit;

        if (digit > largest) {
            largest = digit;
        }
        if (digit < smallest) {
            smallest = digit;
        }

        if (digit % 2 == 0) {
            even++;               // 0 counts as an even digit
        } else {
            odd++;
        }
        if (digit == 0) {
            zeros++;
        }

        n = n / 10;
    }

    printf("Digits: %d\n", digits);
    printf("Sum: %d\n", sum);
    printf("Product: %lld\n", product);
    printf("Largest: %d\n", largest);
    printf("Smallest: %d\n", smallest);
    printf("Even: %d\n", even);
    printf("Odd: %d\n", odd);
    printf("Zeros: %d\n", zeros);
    return 0;
}

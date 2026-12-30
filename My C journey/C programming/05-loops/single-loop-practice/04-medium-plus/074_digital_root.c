/*
 * Problem #74 - Digital Root
 * Repeatedly replace a number with the sum of its digits until only one digit remains.
 * Input: A positive integer.
 * Output: The final single digit.
 *
 * Example:
 *   Input:
 *     9875
 *   Output:
 *     2
 */
#include <stdio.h>

int main(void) {
    int n, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    // ONE loop does two jobs:
    //  - while digits remain in n, add them to sum;
    //  - when n is used up but sum still has 2+ digits,
    //    start a new round by moving sum into n.
    while (n > 0 || sum >= 10) {
        if (n == 0) {         // finished one round of digit adding
            n = sum;
            sum = 0;
        }
        sum += n % 10;
        n = n / 10;
    }

    printf("%d\n", sum);
    return 0;
}

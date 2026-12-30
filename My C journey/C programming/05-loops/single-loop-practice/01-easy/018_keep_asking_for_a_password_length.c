/*
 * Problem #18 - Keep Asking for a Password Length
 * Ask for a password length. Repeat until the entered length is at least 8. Print the
 * accepted length.
 * Input: Integer lengths.
 * Output: The accepted length.
 *
 * Example:
 *   Input:
 *     4
 *     6
 *     8
 *   Output:
 *     8
 */
#include <stdio.h>

int main(void) {
    int length;

    do {
        printf("Enter the password length (at least 8): ");
        scanf("%d", &length);
    } while (length < 8);     // too short? ask again

    printf("%d\n", length);
    return 0;
}

/*
 * Problem #85 - Stop After Three Invalid Inputs
 * A fixed valid password (1234) is stored in the program. Read password attempts
 * (integers). Stop immediately if the password is correct, otherwise stop after three
 * incorrect attempts. Print whether access was granted or denied.
 * Input: Up to three password attempts.
 * Output: Access Granted or Access Denied.
 *
 * Example:
 *   Input:
 *     1111
 *     2222
 *     1234
 *   Output:
 *     Access Granted
 */
#include <stdio.h>

int main(void) {
    int password = 1234, attempt, tries = 0, granted = 0;

    while (tries < 3) {               // at most three attempts
        printf("Enter your attempt: ");
        scanf("%d", &attempt);
        tries++;

        if (attempt == password) {
            granted = 1;
            break;                    // correct: stop right away
        }
    }

    if (granted == 1) {
        printf("Access Granted\n");
    } else {
        printf("Access Denied\n");
    }
    return 0;
}

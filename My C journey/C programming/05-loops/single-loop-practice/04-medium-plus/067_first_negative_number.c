/*
 * Problem #67 - First Negative Number
 * Read N integers and print the first negative value. If there is no negative value,
 * print NONE.
 * Input: N followed by N integers.
 * Output: The first negative number or NONE.
 *
 * Example:
 *   Input:
 *     6
 *     5 8 3 -4 7 -2
 *   Output:
 *     -4
 */
#include <stdio.h>

int main(void) {
    int n, x, found = 0;      // found is a flag: 0 = no, 1 = yes
    printf("Enter how many numbers: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        printf("Enter value %d: ", i);
        scanf("%d", &x);
        if (x < 0) {
            printf("%d\n", x);
            found = 1;        // remember that we found one
            break;            // the first one is all we need
        }
    }

    if (found == 0) {
        printf("NONE\n");
    }
    return 0;
}

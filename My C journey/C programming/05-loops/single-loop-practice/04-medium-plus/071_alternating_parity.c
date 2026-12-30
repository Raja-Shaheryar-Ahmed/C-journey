/*
 * Problem #71 - Alternating Parity
 * Read N integers and determine whether their parity strictly alternates between even
 * and odd.
 * Input: N followed by N integers.
 * Output: YES or NO.
 *
 * Example:
 *   Input:
 *     5
 *     2 7 4 9 6
 *   Output:
 *     YES
 */
#include <stdio.h>

int main(void) {
    int n, x, parity, prevParity = 0, ok = 1;
    int i = 1;
    printf("Enter how many numbers: ");
    scanf("%d", &n);

    while (i <= n) {
        printf("Enter value %d: ", i);
        scanf("%d", &x);

        if (x % 2 == 0) {
            parity = 0;       // even
        } else {
            parity = 1;       // odd (this also works for negative numbers)
        }

        if (i > 1 && parity == prevParity) {
            ok = 0;           // two neighbours with the same parity
        }

        prevParity = parity;
        i++;                  // while loops need a manual counter update
    }

    if (ok == 1) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }
    return 0;
}

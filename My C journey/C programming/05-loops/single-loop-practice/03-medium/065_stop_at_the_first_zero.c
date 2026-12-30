/*
 * Problem #65 - Stop at the First Zero
 * Read up to N integers, but stop processing as soon as a zero is encountered. Print how
 * many values were processed before the zero.
 * Input: N followed by up to N integers.
 * Output: The number processed before the zero.
 *
 * Example:
 *   Input:
 *     7
 *     4 8 3 0 9 2 1
 *   Output:
 *     3
 */
#include <stdio.h>

int main(void) {
    int n, x, processed = 0;
    printf("Enter how many numbers: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        printf("Enter value %d: ", i);
        scanf("%d", &x);
        if (x == 0) {
            break;            // leave the loop immediately
        }
        processed++;          // only counts values BEFORE the zero
    }

    printf("%d\n", processed);
    return 0;
}

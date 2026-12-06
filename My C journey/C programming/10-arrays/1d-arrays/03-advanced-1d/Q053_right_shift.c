/*
 * Q53 (Right shift, L3)
 * Shift all elements right by k positions, filling the vacated positions on the
 * left with zeros. Handle k greater than or equal to the array size.
 */
#include<stdio.h>

int main() {
    int arr[100];
    int n, i, k;

    printf("Enter number of elements (1-100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        printf("Invalid size.\n");
        return 1;
    }
    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }
    printf("Enter k (0 or more): ");
    if (scanf("%d", &k) != 1 || k < 0) {
        printf("Invalid k.\n");
        return 1;
    }

    // Go from the right so no element is overwritten before it is moved
    for (i = n - 1; i >= 0; i--) {
        if (i - k >= 0)
            arr[i] = arr[i - k];
        else
            arr[i] = 0;              // k >= n fills everything with zeros
    }

    printf("After right shift: ");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}

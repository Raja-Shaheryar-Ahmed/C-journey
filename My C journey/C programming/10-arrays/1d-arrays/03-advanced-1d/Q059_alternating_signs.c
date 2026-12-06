/*
 * Q59 (Alternating signs, L4)
 * Rearrange an array containing equal numbers of positive and negative values
 * so that signs alternate, starting with a positive value, preserving the
 * order of each sign group.
 */
#include<stdio.h>

int main() {
    int arr[100], pos[50], neg[50], res[100];
    int n, i, p = 0, q = 0;

    printf("Enter number of elements (even, 2-100): ");
    if (scanf("%d", &n) != 1 || n < 2 || n > 100 || n % 2 != 0) {
        printf("Invalid size.\n");
        return 1;
    }
    printf("Enter %d non-zero integers (half positive, half negative): ", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1 || arr[i] == 0) {
            printf("Invalid input (zero is neither positive nor negative).\n");
            return 1;
        }
        if (arr[i] > 0) pos[p++] = arr[i];   // keep original order in each group
        else            neg[q++] = arr[i];
    }
    if (p != q) {
        printf("The numbers of positive and negative values are not equal.\n");
        return 1;
    }

    for (i = 0; i < p; i++) {
        res[2 * i]     = pos[i];     // even positions: positive
        res[2 * i + 1] = neg[i];     // odd positions : negative
    }

    printf("Rearranged array: ");
    for (i = 0; i < n; i++) printf("%d ", res[i]);
    printf("\n");
    return 0;
}

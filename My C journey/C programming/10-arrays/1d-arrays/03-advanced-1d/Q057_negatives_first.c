/*
 * Q57 (Negatives first, L4)
 * Rearrange the array so that all negative numbers come before all
 * non-negative numbers, preserving the relative order within each group.
 */
#include<stdio.h>

int main() {
    int arr[100], temp[100];
    int n, i, k = 0;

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

    // Two stable passes: negatives first, then the non-negatives
    for (i = 0; i < n; i++)
        if (arr[i] < 0) temp[k++] = arr[i];
    for (i = 0; i < n; i++)
        if (arr[i] >= 0) temp[k++] = arr[i];
    for (i = 0; i < n; i++)
        arr[i] = temp[i];

    printf("Rearranged array: ");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}

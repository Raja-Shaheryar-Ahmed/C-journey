/*
 * Q138 (Copying through a function - L3)
 * Write void copyArray(int src[], int dest[], int size). In main(), copy an
 * array, then modify the copy and show that the original is unchanged.
 */
#include<stdio.h>

void copyArray(int src[], int dest[], int size) {
    int i;
    for (i = 0; i < size; i++) {
        dest[i] = src[i];
    }
}

int main() {
    int arr[100], copy[100];
    int n, i;

    printf("Enter number of elements (1-100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        printf("Invalid size. It must be between 1 and 100.\n");
        return 1;
    }

    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    copyArray(arr, copy, n);

    copy[0] = copy[0] + 999; // modify only the copy

    printf("\nOriginal: ");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\nCopy    : ");
    for (i = 0; i < n; i++) printf("%d ", copy[i]);
    printf("\n\nThe original is unchanged because copy[] is a separate array.\n");
    return 0;
}

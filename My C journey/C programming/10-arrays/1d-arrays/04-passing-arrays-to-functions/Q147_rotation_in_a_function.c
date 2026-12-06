/*
 * Q147 (Rotation in a function - L4)
 * Write void rotateLeft(int arr[], int size, int k) that rotates the array
 * left by k positions. Display the array in main() before and after.
 */
#include<stdio.h>

void rotateLeft(int arr[], int size, int k) {
    int step, i, first;
    k = k % size; // k may be larger than size
    for (step = 0; step < k; step++) { // rotate left by one, k times
        first = arr[0];
        for (i = 0; i < size - 1; i++) {
            arr[i] = arr[i + 1];
        }
        arr[size - 1] = first;
    }
}

int main() {
    int arr[100];
    int k;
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

    printf("Enter k (number of left rotations, k >= 0): ");
    if (scanf("%d", &k) != 1 || k < 0) {
        printf("Invalid k.\n");
        return 1;
    }

    printf("\nBefore: ");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    rotateLeft(arr, n, k);
    printf("\nAfter : ");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}

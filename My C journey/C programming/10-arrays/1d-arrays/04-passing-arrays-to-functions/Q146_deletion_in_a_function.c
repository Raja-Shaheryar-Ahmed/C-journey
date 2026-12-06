/*
 * Q146 (Deletion in a function - L4)
 * Write int deleteAt(int arr[], int size, int pos) that deletes the element at
 * pos and returns the new size. Handle an invalid position without changing
 * the array.
 */
#include<stdio.h>

int deleteAt(int arr[], int size, int pos) {
    int i;
    if (pos < 0 || pos >= size) {
        printf("Invalid position. It must be between 0 and %d.\n", size - 1);
        return size; // array unchanged
    }
    for (i = pos; i < size - 1; i++) { // shift left over the deleted slot
        arr[i] = arr[i + 1];
    }
    return size - 1;
}

int main() {
    int arr[100];
    int pos;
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

    printf("Enter the position to delete: ");
    if (scanf("%d", &pos) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    n = deleteAt(arr, n, pos);

    printf("\nArray now (size %d): ", n);
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}

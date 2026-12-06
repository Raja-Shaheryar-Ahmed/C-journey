/*
 * Q148 (Removing duplicates - L4)
 * Write int removeDuplicates(int arr[], int size) that removes duplicate
 * values in place and returns the new size. In main(), display only the valid
 * elements.
 */
#include<stdio.h>

// Keeps the first occurrence of every value
int removeDuplicates(int arr[], int size) {
    int i, j, newSize = 0, found;
    for (i = 0; i < size; i++) {
        found = 0;
        for (j = 0; j < newSize; j++) { // look only at the kept part
            if (arr[j] == arr[i]) {
                found = 1;
                break;
            }
        }
        if (!found) {
            arr[newSize++] = arr[i];
        }
    }
    return newSize;
}

int main() {
    int arr[100];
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

    n = removeDuplicates(arr, n);

    printf("\nAfter removing duplicates (size %d): ", n); // only valid elements
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}

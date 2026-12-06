/*
 * Q145 (Insertion in a function - L4)
 * Write int insertAt(int arr[], int size, int pos, int value) that inserts
 * value at index pos and returns the new size. The array capacity is declared
 * in main(). Display the updated array in main() using the returned size.
 */
#include<stdio.h>

#define CAPACITY 100

// Returns the new size, or the old size if the insertion is not possible
int insertAt(int arr[], int size, int pos, int value) {
    int i;
    if (size >= CAPACITY) {
        printf("Array is full, cannot insert.\n");
        return size;
    }
    if (pos < 0 || pos > size) {
        printf("Invalid position. It must be between 0 and %d.\n", size);
        return size;
    }
    for (i = size; i > pos; i--) { // shift right, starting from the end
        arr[i] = arr[i - 1];
    }
    arr[pos] = value;
    return size + 1;
}

int main() {
    int arr[CAPACITY];
    int n, i, pos, value;

    printf("Enter number of elements (1-%d): ", CAPACITY);
    if (scanf("%d", &n) != 1 || n < 1 || n > CAPACITY) {
        printf("Invalid size. It must be between 1 and %d.\n", CAPACITY);
        return 1;
    }

    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    printf("Enter position and value to insert: ");
    if (scanf("%d %d", &pos, &value) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    n = insertAt(arr, n, pos, value);

    printf("\nArray now (size %d): ", n);
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}

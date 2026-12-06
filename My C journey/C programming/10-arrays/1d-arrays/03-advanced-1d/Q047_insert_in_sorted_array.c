/*
 * Q47 (Insert in sorted array, L4)
 * Given an array sorted in ascending order, insert a new value so that the
 * array remains sorted. Do not sort afterwards.
 */
#include<stdio.h>

int main() {
    int arr[100];
    int n, i, value;

    printf("Enter number of elements (1-99): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 99) {
        printf("Invalid size (need spare room for one more).\n");
        return 1;
    }
    printf("Enter %d integers in ascending order: ", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
        if (i > 0 && arr[i] < arr[i - 1]) {
            printf("Array is not sorted in ascending order.\n");
            return 1;
        }
    }
    printf("Enter value to insert: ");
    if (scanf("%d", &value) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    // Shift larger elements right while searching for the right slot
    i = n - 1;
    while (i >= 0 && arr[i] > value) {
        arr[i + 1] = arr[i];
        i--;
    }
    arr[i + 1] = value;
    n++;

    printf("Array after insertion: ");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}

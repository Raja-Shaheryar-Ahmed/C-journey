/*
 * Q144 (Descending sort - L3)
 * Write void sortDescending(int arr[], int size) using selection sort. In
 * main(), print the sorted array and the three largest values.
 */
#include<stdio.h>

void sortDescending(int arr[], int size) {
    int i, j, maxIdx, temp;
    for (i = 0; i < size - 1; i++) {
        maxIdx = i;
        for (j = i + 1; j < size; j++) {
            if (arr[j] > arr[maxIdx]) {
                maxIdx = j;
            }
        }
        if (maxIdx != i) {
            temp = arr[i];
            arr[i] = arr[maxIdx];
            arr[maxIdx] = temp;
        }
    }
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

    sortDescending(arr, n);

    printf("\nSorted (descending): ");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);

    // after sorting, the largest values are at the front
    printf("\nThree largest values: ");
    for (i = 0; i < 3 && i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    if (n < 3) {
        printf("(the array has only %d element(s))\n", n);
    }
    return 0;
}

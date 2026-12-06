/*
 * Q154 (Percentage array - L4)
 * Given an integer array of n positive values, write
 * void toPercentage(int arr[], int size, float result[]) that stores each
 * element as a percentage of the total in result. Display both arrays in
 * main().
 */
#include<stdio.h>

void toPercentage(int arr[], int size, float result[]) {
    int i, total = 0;
    for (i = 0; i < size; i++) {
        total += arr[i];
    }
    for (i = 0; i < size; i++) {
        result[i] = (float)arr[i] * 100 / total;
    }
}

int main() {
    int arr[100];
    float result[100];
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

    for (i = 0; i < n; i++) { // the question requires positive values
        if (arr[i] <= 0) {
            printf("All values must be positive.\n");
            return 1;
        }
    }

    toPercentage(arr, n, result);

    printf("\nOriginal array  : ");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\nPercentage array: ");
    for (i = 0; i < n; i++) printf("%.2f%% ", result[i]);
    printf("\n");
    return 0;
}

/*
 * Q58 (Zeros to the end, L4)
 * Move all zeros to the end of the array while keeping the order of the
 * non-zero elements. Sample: 0 3 0 5 8 -> 3 5 8 0 0
 */
#include<stdio.h>

int main() {
    int arr[100];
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

    for (i = 0; i < n; i++)          // compact the non-zero elements to the front
        if (arr[i] != 0)
            arr[k++] = arr[i];
    while (k < n)                    // fill the rest with zeros
        arr[k++] = 0;

    printf("Result: ");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}

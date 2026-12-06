/*
 * Q50 (Left rotation by k, L4)
 * Rotate an array left by k positions, where k may be larger than the array size.
 */
#include<stdio.h>

int main() {
    int arr[100], temp[100];
    int n, i, k;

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
    printf("Enter k (0 or more): ");
    if (scanf("%d", &k) != 1 || k < 0) {
        printf("Invalid k.\n");
        return 1;
    }

    k = k % n;                       // k >= n just repeats full turns
    for (i = 0; i < n; i++)
        temp[i] = arr[(i + k) % n];  // element k places to the right moves to i
    for (i = 0; i < n; i++)
        arr[i] = temp[i];

    printf("After left rotation: ");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}

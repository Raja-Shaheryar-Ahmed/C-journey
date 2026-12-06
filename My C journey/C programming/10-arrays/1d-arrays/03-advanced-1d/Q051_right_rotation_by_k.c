/*
 * Q51 (Right rotation by k, L4)
 * Rotate an array right by k positions, where k may be zero or larger than the
 * array size.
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

    k = k % n;                       // k = 0 or multiples of n change nothing
    for (i = 0; i < n; i++)
        temp[(i + k) % n] = arr[i];  // element i moves k places to the right
    for (i = 0; i < n; i++)
        arr[i] = temp[i];

    printf("After right rotation: ");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}

/*
 * Q63 (Window sum, L4)
 * Given an array and an integer k, find the maximum sum of any k consecutive
 * elements and where that window starts.
 */
#include<stdio.h>

int main() {
    int arr[100];
    int n, i, k, sum = 0, best, start = 0;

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
    printf("Enter window size k (1-%d): ", n);
    if (scanf("%d", &k) != 1 || k < 1 || k > n) {
        printf("Invalid k.\n");
        return 1;
    }

    for (i = 0; i < k; i++)          // sum of the first window
        sum += arr[i];
    best = sum;

    // Slide the window: add the new element on the right, drop the old one on the left
    for (i = k; i < n; i++) {
        sum += arr[i] - arr[i - k];
        if (sum > best) {
            best = sum;
            start = i - k + 1;
        }
    }

    printf("Maximum sum of %d consecutive elements: %d (window starts at index %d)\n",
           k, best, start);
    return 0;
}

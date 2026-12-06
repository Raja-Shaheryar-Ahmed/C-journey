/*
 * Q64 (Maximum contiguous sum, L5)
 * Find the largest sum obtainable from any contiguous part of an array that may
 * contain negative numbers. Also print the starting and ending indices.
 * Sample: -2 1 -3 4 -1 2 1 -5 4 -> 6 (indices 3 to 6)
 */
#include<stdio.h>

int main() {
    int arr[100];
    int n, i, cur, best, curStart, start, end;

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

    // Kadane's algorithm: either extend the running block or start a new one
    cur = best = arr[0];
    curStart = start = end = 0;
    for (i = 1; i < n; i++) {
        if (cur < 0) {               // a negative running sum can only hurt
            cur = arr[i];
            curStart = i;
        } else {
            cur += arr[i];
        }
        if (cur > best) {
            best = cur;
            start = curStart;
            end = i;
        }
    }

    printf("Maximum contiguous sum: %d (indices %d to %d)\n", best, start, end);
    return 0;
}

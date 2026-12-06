/*
 * Q62 (Adjacent pair, L3)
 * Find the pair of adjacent elements having the largest sum and print the pair
 * with its position.
 */
#include<stdio.h>

int main() {
    int arr[100];
    int n, i, best, bestPos = 0, s;

    printf("Enter number of elements (2-100): ");
    if (scanf("%d", &n) != 1 || n < 2 || n > 100) {
        printf("Invalid size (need at least 2 elements).\n");
        return 1;
    }
    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    best = arr[0] + arr[1];          // start with the first pair
    for (i = 1; i < n - 1; i++) {
        s = arr[i] + arr[i + 1];
        if (s > best) {
            best = s;
            bestPos = i;
        }
    }

    printf("Largest adjacent pair: (%d, %d) at positions %d and %d, sum = %d\n",
           arr[bestPos], arr[bestPos + 1], bestPos, bestPos + 1, best);
    return 0;
}

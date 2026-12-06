/*
 * Q65 (Mode, L4)
 * Find the element that occurs most frequently. If several elements tie, print
 * the smallest of them.
 */
#include<stdio.h>

int main() {
    int arr[100];
    int n, i, j, count, bestCount = 0, mode = 0;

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

    for (i = 0; i < n; i++) {
        count = 0;
        for (j = 0; j < n; j++)
            if (arr[j] == arr[i]) count++;
        // higher count wins; on a tie keep the smaller value
        if (count > bestCount || (count == bestCount && arr[i] < mode)) {
            bestCount = count;
            mode = arr[i];
        }
    }

    printf("Mode: %d (occurs %d times)\n", mode, bestCount);
    return 0;
}

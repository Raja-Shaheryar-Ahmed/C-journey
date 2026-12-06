/*
 * Q61 (Pairs with given sum, L4)
 * Print all pairs of elements (by position) whose sum equals a target value,
 * and the number of such pairs. Do not report the same pair twice.
 */
#include<stdio.h>

int main() {
    int arr[100];
    int n, i, j, target, count = 0;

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
    printf("Enter target sum: ");
    if (scanf("%d", &target) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    // j starts at i + 1, so each pair of positions is visited only once
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (arr[i] + arr[j] == target) {
                printf("(%d, %d) at positions (%d, %d)\n", arr[i], arr[j], i, j);
                count++;
            }
        }
    }
    printf("Number of pairs: %d\n", count);
    return 0;
}

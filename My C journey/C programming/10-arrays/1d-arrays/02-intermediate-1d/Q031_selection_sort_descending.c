/*
 * Q31 - Selection sort
 * Sort an array in descending order using selection sort and print the number
 * of swaps performed.
 */
#include<stdio.h>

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

	int j, max_i, t, swaps = 0;
	for (i = 0; i < n - 1; i++) {
		max_i = i;
		for (j = i + 1; j < n; j++) {
			if (arr[j] > arr[max_i]) max_i = j;
		}
		if (max_i != i) { // only count real swaps
			t = arr[i];
			arr[i] = arr[max_i];
			arr[max_i] = t;
			swaps++;
		}
	}

	printf("Sorted (descending): ");
	for (i = 0; i < n; i++) printf("%d ", arr[i]);
	printf("\nNumber of swaps: %d\n", swaps);

	return 0;
}

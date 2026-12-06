/*
 * Q30 - Bubble sort
 * Sort an array in ascending order using bubble sort and print the array after
 * every pass.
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

	int pass, j, t, k;
	for (pass = 1; pass < n; pass++) {
		for (j = 0; j < n - pass; j++) {
			if (arr[j] > arr[j + 1]) {
				t = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = t;
			}
		}
		printf("After pass %d: ", pass);
		for (k = 0; k < n; k++) printf("%d ", arr[k]);
		printf("\n");
	}

	printf("Sorted array: ");
	for (i = 0; i < n; i++) printf("%d ", arr[i]);
	printf("\n");

	return 0;
}

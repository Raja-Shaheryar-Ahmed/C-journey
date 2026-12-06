/*
 * Q21 - In-place reversal
 * Reverse an array in place (without using a second array) and print the result.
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

	for (i = 0; i < n / 2; i++) { // swap first with last, second with second-last, ...
		int t = arr[i];
		arr[i] = arr[n - 1 - i];
		arr[n - 1 - i] = t;
	}

	printf("Reversed array: ");
	for (i = 0; i < n; i++) printf("%d ", arr[i]);
	printf("\n");

	return 0;
}

/*
 * Q10 - Maximum
 * Find and print the largest element of an array of n integers. Your program
 * must also work when all elements are negative.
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

	int max = arr[0]; // start from the first element, NOT from 0, so negatives work
	for (i = 1; i < n; i++) {
		if (arr[i] > max) {
			max = arr[i];
		}
	}

	printf("Largest element = %d\n", max);

	return 0;
}

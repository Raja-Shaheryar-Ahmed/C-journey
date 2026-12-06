/*
 * Q34 - Uniqueness of the maximum
 * Find the maximum element of an array and report whether it occurs exactly
 * once or more than once, along with the indices where it occurs.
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

	int max = arr[0], count = 0;
	for (i = 1; i < n; i++) {
		if (arr[i] > max) max = arr[i];
	}

	printf("Maximum = %d\nIndices: ", max);
	for (i = 0; i < n; i++) {
		if (arr[i] == max) {
			printf("%d ", i);
			count++;
		}
	}

	if (count == 1) printf("\nThe maximum occurs exactly once.\n");
	else printf("\nThe maximum occurs %d times (more than once).\n", count);

	return 0;
}

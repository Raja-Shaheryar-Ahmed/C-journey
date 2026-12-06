/*
 * Q29 - Order check
 * Decide whether an array is sorted in ascending order, descending order, or
 * not sorted. Consider single-element and all-equal arrays as well.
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

	int asc = 1, desc = 1;
	for (i = 0; i < n - 1; i++) {
		if (arr[i] > arr[i + 1]) asc = 0;
		if (arr[i] < arr[i + 1]) desc = 0;
	}

	/* A single element or an all-equal array keeps both flags at 1, so it is
	   both ascending and descending (non-strict order). */
	if (asc && desc) printf("Sorted in both ascending and descending order (all elements equal).\n");
	else if (asc) printf("Sorted in ascending order.\n");
	else if (desc) printf("Sorted in descending order.\n");
	else printf("Not sorted.\n");

	return 0;
}

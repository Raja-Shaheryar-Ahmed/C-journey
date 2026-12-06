/*
 * Q24 - Second largest
 * Find the second largest element without sorting the array. Decide and handle
 * what happens when all elements are equal.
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

	/* Decision: "second largest" means the largest value smaller than the maximum.
	   If all elements are equal, there is no such value, so we print a message. */
	int max = arr[0], second = 0, has_second = 0;
	for (i = 1; i < n; i++) {
		if (arr[i] > max) {
			second = max;
			has_second = 1;
			max = arr[i];
		} else if (arr[i] < max && (!has_second || arr[i] > second)) {
			second = arr[i];
			has_second = 1;
		}
	}

	if (has_second) printf("Second largest = %d\n", second);
	else printf("There is no second largest (all elements are equal).\n");

	return 0;
}

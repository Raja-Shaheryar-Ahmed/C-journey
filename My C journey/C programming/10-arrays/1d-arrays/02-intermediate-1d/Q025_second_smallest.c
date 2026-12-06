/*
 * Q25 - Second smallest
 * Find the second smallest distinct element without sorting. Print a suitable
 * message if it does not exist.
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

	int min = arr[0], second = 0, has_second = 0;
	for (i = 1; i < n; i++) {
		if (arr[i] < min) {
			second = min;
			has_second = 1;
			min = arr[i];
		} else if (arr[i] > min && (!has_second || arr[i] < second)) {
			second = arr[i];
			has_second = 1;
		}
	}

	if (has_second) printf("Second smallest = %d\n", second);
	else printf("The second smallest distinct element does not exist.\n");

	return 0;
}

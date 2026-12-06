/*
 * Q23 - Sum by position
 * Print the sum of the elements stored at even indices and the sum of those
 * stored at odd indices.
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

	int even_sum = 0, odd_sum = 0;
	for (i = 0; i < n; i++) {
		if (i % 2 == 0) even_sum += arr[i];
		else odd_sum += arr[i];
	}

	printf("Sum at even indices: %d\n", even_sum);
	printf("Sum at odd indices : %d\n", odd_sum);

	return 0;
}

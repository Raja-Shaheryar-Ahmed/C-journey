/*
 * Q11 - Minimum and positions
 * Find the smallest and the largest elements of an array and print each along
 * with the index of its first occurrence.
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

	int min_i = 0, max_i = 0;
	for (i = 1; i < n; i++) {
		if (arr[i] < arr[min_i]) min_i = i; // strict '<' keeps the first occurrence
		if (arr[i] > arr[max_i]) max_i = i;
	}

	printf("Smallest = %d at index %d\n", arr[min_i], min_i);
	printf("Largest  = %d at index %d\n", arr[max_i], max_i);

	return 0;
}

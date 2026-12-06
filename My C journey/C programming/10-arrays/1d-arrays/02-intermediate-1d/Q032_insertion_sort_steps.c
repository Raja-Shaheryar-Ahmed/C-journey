/*
 * Q32 - Insertion sort
 * Sort an array in ascending order using insertion sort and display the array
 * after each insertion step.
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

	int j, key, k;
	for (i = 1; i < n; i++) {
		key = arr[i];
		j = i - 1;
		while (j >= 0 && arr[j] > key) { // shift bigger elements one place right
			arr[j + 1] = arr[j];
			j--;
		}
		arr[j + 1] = key;

		printf("After inserting step %d: ", i);
		for (k = 0; k < n; k++) printf("%d ", arr[k]);
		printf("\n");
	}

	return 0;
}

/*
 * Q176 (Median with two functions - L4)
 * Write void sortArray(int arr[], int size) and float median(int arr[], int
 * size). The median function must work correctly for both odd and even
 * sizes, and main() must display the sorted array and the median.
 */
#include<stdio.h>

// Bubble sort, ascending
void sortArray(int arr[], int size) {
	int i, j;
	for (i = 0; i < size - 1; i++) {
		for (j = 0; j < size - 1 - i; j++) {
			if (arr[j] > arr[j + 1]) {
				int t = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = t;
			}
		}
	}
}

// Expects a SORTED array.
// Odd size : the middle element.
// Even size: the average of the two middle elements (so the result may have a fraction).
float median(int arr[], int size) {
	if (size % 2 == 1) {
		return (float)arr[size / 2];
	}
	return (arr[size / 2 - 1] + arr[size / 2]) / 2.0f;
}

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

	sortArray(arr, n);

	printf("\nSorted array: ");
	for (i = 0; i < n; i++) {
		printf("%d ", arr[i]);
	}
	printf("\nMedian      : %.2f\n", median(arr, n));

	return 0;
}

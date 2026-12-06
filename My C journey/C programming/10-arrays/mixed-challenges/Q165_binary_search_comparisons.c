/*
 * Q165 (Binary search - L4)
 * Read an array, sort it, then repeatedly search for keys using binary
 * search, printing how many comparisons each search needed. Stop when the
 * user enters -1.
 */
#include<stdio.h>

int main() {
	int arr[100];
	int n, i, j, key;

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

	// Bubble sort (binary search needs a sorted array)
	for (i = 0; i < n - 1; i++) {
		for (j = 0; j < n - 1 - i; j++) {
			if (arr[j] > arr[j + 1]) {
				int t = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = t;
			}
		}
	}

	printf("Sorted array: ");
	for (i = 0; i < n; i++) {
		printf("%d ", arr[i]);
	}
	printf("\n");

	while (1) {
		printf("\nEnter key to search (-1 to stop): ");
		if (scanf("%d", &key) != 1 || key == -1) {
			break;
		}

		int low = 0, high = n - 1, found = -1, comparisons = 0;
		while (low <= high) {
			int mid = low + (high - low) / 2;
			comparisons++; // one comparison of key with arr[mid]
			if (arr[mid] == key) {
				found = mid;
				break;
			} else if (arr[mid] < key) {
				low = mid + 1;
			} else {
				high = mid - 1;
			}
		}

		if (found != -1) {
			printf("%d found at index %d (comparisons: %d)\n", key, found, comparisons);
		} else {
			printf("%d not found (comparisons: %d)\n", key, comparisons);
		}
	}

	printf("Search finished.\n");
	return 0;
}

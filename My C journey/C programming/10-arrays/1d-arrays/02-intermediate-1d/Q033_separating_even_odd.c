/*
 * Q33 - Separating even and odd
 * Store the even elements of an array in one array and the odd elements in
 * another. Print both arrays and their sizes.
 */
#include<stdio.h>

int main() {
	int arr[100], even[100], odd[100];
	int n, i, ne = 0, no = 0;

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
		if (arr[i] % 2 == 0) even[ne++] = arr[i];
		else odd[no++] = arr[i];
	}

	printf("Even array (size %d): ", ne);
	for (i = 0; i < ne; i++) printf("%d ", even[i]);
	printf("\nOdd array  (size %d): ", no);
	for (i = 0; i < no; i++) printf("%d ", odd[i]);
	printf("\n");

	return 0;
}

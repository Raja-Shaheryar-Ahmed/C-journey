/*
 * Q42 - Range filtering
 * Read n integers and two limits L and R. Print all elements lying within
 * [L, R] and how many there are. If none lies in the range, print a suitable
 * message.
 */
#include<stdio.h>

int main() {
	int arr[100];
	int n, i, L, R, count = 0;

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

	printf("Enter the limits L and R: ");
	if (scanf("%d %d", &L, &R) != 2) {
		printf("Invalid input.\n");
		return 1;
	}
	if (L > R) { // be forgiving if the limits are entered the wrong way round
		int t = L; L = R; R = t;
	}

	printf("Elements in [%d, %d]: ", L, R);
	for (i = 0; i < n; i++) {
		if (arr[i] >= L && arr[i] <= R) {
			printf("%d ", arr[i]);
			count++;
		}
	}
	if (count == 0) printf("none");
	printf("\nCount = %d\n", count);

	return 0;
}

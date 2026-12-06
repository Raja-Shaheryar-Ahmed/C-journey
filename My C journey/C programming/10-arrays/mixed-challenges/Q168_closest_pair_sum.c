/*
 * Q168 (Closest pair sum - L5)
 * Find the pair of elements whose sum is closest to a given target and print
 * the pair and its sum. If two pairs are equally close, print the one found
 * first.
 */
#include<stdio.h>

int main() {
	int arr[100];
	int n, i, j, target;

	printf("Enter number of elements (2-100): ");
	if (scanf("%d", &n) != 1 || n < 2 || n > 100) {
		printf("Invalid size. It must be between 2 and 100.\n");
		return 1;
	}

	printf("Enter %d integers: ", n);
	for (i = 0; i < n; i++) {
		if (scanf("%d", &arr[i]) != 1) {
			printf("Invalid input.\n");
			return 1;
		}
	}

	printf("Enter the target sum: ");
	if (scanf("%d", &target) != 1) {
		printf("Invalid input.\n");
		return 1;
	}

	int bestI = 0, bestJ = 1;
	int bestDiff = arr[0] + arr[1] - target;
	if (bestDiff < 0) {
		bestDiff = -bestDiff;
	}

	for (i = 0; i < n - 1; i++) {
		for (j = i + 1; j < n; j++) {
			int diff = arr[i] + arr[j] - target;
			if (diff < 0) {
				diff = -diff;
			}
			// strictly smaller only, so the first pair found wins a tie
			if (diff < bestDiff) {
				bestDiff = diff;
				bestI = i;
				bestJ = j;
			}
		}
	}

	printf("\nClosest pair: %d and %d (indices %d and %d)\n", arr[bestI], arr[bestJ], bestI, bestJ);
	printf("Pair sum    : %d (difference from target: %d)\n", arr[bestI] + arr[bestJ], bestDiff);

	return 0;
}

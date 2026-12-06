/*
 * Q178 (Josephus problem - L5)
 * n people stand in a circle numbered 1 to n. Starting from person 1, every
 * k-th remaining person is eliminated until one remains. Using an array to
 * mark eliminated people, print the elimination order and the survivor.
 */
#include<stdio.h>

int main() {
	int out[101] = {0}; // out[p] = 1 once person p is eliminated (index 1..n)
	int n, k, i;

	printf("Enter number of people n (1-100): ");
	if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
		printf("Invalid n. It must be between 1 and 100.\n");
		return 1;
	}
	printf("Enter k (eliminate every k-th person, k >= 1): ");
	if (scanf("%d", &k) != 1 || k < 1) {
		printf("Invalid k. It must be at least 1.\n");
		return 1;
	}

	int remaining = n;
	int pos = 0; // person at the current position (0 means "before person 1")

	printf("\nElimination order: ");
	while (remaining > 1) {
		int counted = 0;
		while (counted < k) {
			pos = pos % n + 1;   // move to next person, wrapping around the circle
			if (out[pos] == 0) { // only live people are counted
				counted++;
			}
		}
		out[pos] = 1;
		remaining--;
		printf("%d ", pos);
	}

	for (i = 1; i <= n; i++) {
		if (out[i] == 0) {
			printf("\nSurvivor: person %d\n", i);
		}
	}

	return 0;
}

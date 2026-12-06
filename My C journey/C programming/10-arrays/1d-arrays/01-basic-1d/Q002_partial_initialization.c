/*
 * Q2 - Partial initialization
 * Declare float marks[6] and initialize only the first three elements.
 * Print all six elements and, in a comment, state the values the remaining
 * elements hold and why.
 */
#include<stdio.h>

int main() {
	float marks[6] = {78.5, 82.0, 91.25};
	int i;

	for (i = 0; i < 6; i++) {
		printf("marks[%d] = %.2f\n", i, marks[i]);
	}

	/*
	 * marks[3], marks[4] and marks[5] all hold 0.00.
	 * Why: when an initializer list has fewer values than the array size,
	 * C initializes the remaining elements to zero automatically
	 * (0.0 for a float array).
	 */
	return 0;
}

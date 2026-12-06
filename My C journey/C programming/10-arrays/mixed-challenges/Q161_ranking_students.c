/*
 * Q161 (Scenario: ranking students - L4)
 * Store the roll numbers and marks of 10 students in two parallel arrays.
 * Print the three top scorers with roll numbers and print the complete rank
 * list sorted by marks, keeping each roll number attached to its marks.
 */
#include<stdio.h>

#define N 10

int main() {
	int roll[N], marks[N];
	int i, j;

	for (i = 0; i < N; i++) {
		printf("Enter roll number and marks of student %d: ", i + 1);
		if (scanf("%d %d", &roll[i], &marks[i]) != 2) {
			printf("Invalid input.\n");
			return 1;
		}
	}

	// Selection sort in descending order of marks.
	// Every swap moves BOTH arrays, so a roll number always stays with its marks.
	for (i = 0; i < N - 1; i++) {
		int best = i;
		for (j = i + 1; j < N; j++) {
			if (marks[j] > marks[best]) {
				best = j;
			}
		}
		if (best != i) {
			int t = marks[i];
			marks[i] = marks[best];
			marks[best] = t;
			t = roll[i];
			roll[i] = roll[best];
			roll[best] = t;
		}
	}

	printf("\n--- Top 3 scorers ---\n");
	for (i = 0; i < 3; i++) {
		printf("%d. Roll %d with %d marks\n", i + 1, roll[i], marks[i]);
	}

	printf("\n--- Complete rank list ---\n");
	printf("Rank  Roll  Marks\n");
	int rank = 1;
	for (i = 0; i < N; i++) {
		// students with equal marks share the same rank
		if (i > 0 && marks[i] != marks[i - 1]) {
			rank = i + 1;
		}
		printf("%4d  %4d  %5d\n", rank, roll[i], marks[i]);
	}

	return 0;
}

/*
 * Q180 (Scenario: attendance system - L5)
 * Record the attendance (1 = present, 0 = absent) of 5 students for 7 days
 * in a 2D array. In main(), compute each student's attendance percentage,
 * list students below 75%, and find the day with the most absentees. Store
 * each student's total presents in a 1D array and pass only this 1D array to
 * a function that sorts it and displays the ranking.
 */
#include<stdio.h>

#define STUDENTS 5
#define DAYS 7

// Receives ONLY the 1D totals array. It sorts a local copy (highest first) so
// the caller's array stays in student order, and prints the ranking.
void showRanking(int totals[], int size) {
	int sorted[STUDENTS];
	int i, j;

	for (i = 0; i < size; i++) {
		sorted[i] = totals[i];
	}
	for (i = 0; i < size - 1; i++) {
		for (j = 0; j < size - 1 - i; j++) {
			if (sorted[j] < sorted[j + 1]) {
				int t = sorted[j];
				sorted[j] = sorted[j + 1];
				sorted[j + 1] = t;
			}
		}
	}

	printf("\nAttendance ranking (days present, highest first):\n");
	int rank = 1;
	for (i = 0; i < size; i++) {
		if (i > 0 && sorted[i] != sorted[i - 1]) {
			rank = i + 1; // equal totals share a rank
		}
		printf("Rank %d: %d day(s) present\n", rank, sorted[i]);
	}
}

int main() {
	int att[STUDENTS][DAYS];
	int totals[STUDENTS] = {0};
	int absent[DAYS] = {0};
	int i, j;

	for (i = 0; i < STUDENTS; i++) {
		printf("Enter attendance of student %d for %d days (1 = present, 0 = absent): ", i + 1, DAYS);
		for (j = 0; j < DAYS; j++) {
			if (scanf("%d", &att[i][j]) != 1 || (att[i][j] != 0 && att[i][j] != 1)) {
				printf("Invalid input. Only 1 and 0 are allowed.\n");
				return 1;
			}
			if (att[i][j] == 1) {
				totals[i]++;
			} else {
				absent[j]++;
			}
		}
	}

	printf("\nStudent  Present  Percentage\n");
	for (i = 0; i < STUDENTS; i++) {
		printf("%7d  %7d  %9.2f%%\n", i + 1, totals[i], totals[i] * 100.0 / DAYS);
	}

	printf("\nStudents below 75%%:");
	int low = 0;
	for (i = 0; i < STUDENTS; i++) {
		if (totals[i] * 100.0 / DAYS < 75.0) {
			printf(" %d", i + 1);
			low++;
		}
	}
	if (low == 0) {
		printf(" none");
	}
	printf("\n");

	int worst = 0; // first day wins a tie
	for (j = 1; j < DAYS; j++) {
		if (absent[j] > absent[worst]) {
			worst = j;
		}
	}
	printf("Day with most absentees: Day %d (%d absent)\n", worst + 1, absent[worst]);

	showRanking(totals, STUDENTS);

	return 0;
}

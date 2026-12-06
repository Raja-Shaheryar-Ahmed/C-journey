/*
 * Q105 (Scenario: branch sales - L4)
 * A company has 4 branches and records monthly sales for 6 months. Print
 * the total for each branch, the total for each month, the best branch,
 * the best month, and the branches whose total is below the average
 * branch total.
 */
#include<stdio.h>

int main() {
	int sales[4][6];
	int branchTotal[4], monthTotal[6];
	int i, j, bestBranch = 0, bestMonth = 0, grand = 0;
	float avg;

	for (i = 0; i < 4; i++) {
		printf("Enter 6 monthly sales for Branch %d: ", i + 1);
		for (j = 0; j < 6; j++)
			if (scanf("%d", &sales[i][j]) != 1) { printf("Invalid input.\n"); return 1; }
	}

	for (j = 0; j < 6; j++) monthTotal[j] = 0;
	for (i = 0; i < 4; i++) {
		branchTotal[i] = 0;
		for (j = 0; j < 6; j++) {
			branchTotal[i] += sales[i][j];
			monthTotal[j] += sales[i][j];
		}
		grand += branchTotal[i];
	}

	printf("\n--- Branch totals ---\n");
	for (i = 0; i < 4; i++) {
		printf("Branch %d: %d\n", i + 1, branchTotal[i]);
		if (branchTotal[i] > branchTotal[bestBranch]) bestBranch = i;
	}

	printf("\n--- Month totals ---\n");
	for (j = 0; j < 6; j++) {
		printf("Month %d: %d\n", j + 1, monthTotal[j]);
		if (monthTotal[j] > monthTotal[bestMonth]) bestMonth = j;
	}

	printf("\nBest branch: Branch %d (%d)\n", bestBranch + 1, branchTotal[bestBranch]);
	printf("Best month : Month %d (%d)\n", bestMonth + 1, monthTotal[bestMonth]);

	avg = grand / 4.0f;
	printf("\nAverage branch total: %.2f\n", avg);
	printf("Branches below average:");
	int found = 0;
	for (i = 0; i < 4; i++)
		if (branchTotal[i] < avg) {
			printf(" Branch %d (%d)", i + 1, branchTotal[i]);
			found = 1;
		}
	if (!found) printf(" none");
	printf("\n");
	return 0;
}

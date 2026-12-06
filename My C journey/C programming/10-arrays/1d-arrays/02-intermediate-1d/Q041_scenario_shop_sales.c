/*
 * Q41 - Scenario: shop sales
 * Read the sales of a shop for 7 days. Print the total sales, the day with the
 * highest sales, the day with the lowest sales, and every day whose sales were
 * below the weekly average.
 */
#include<stdio.h>

int main() {
	float sales[7];
	float total = 0;
	int i, best = 0, worst = 0;

	printf("Enter the sales of the 7 days: ");
	for (i = 0; i < 7; i++) {
		if (scanf("%f", &sales[i]) != 1) {
			printf("Invalid input.\n");
			return 1;
		}
		total += sales[i];
		if (sales[i] > sales[best]) best = i;
		if (sales[i] < sales[worst]) worst = i;
	}

	float avg = total / 7;
	printf("Total sales   : %.2f\n", total);
	printf("Weekly average: %.2f\n", avg);
	printf("Highest sales : Day %d (%.2f)\n", best + 1, sales[best]);
	printf("Lowest sales  : Day %d (%.2f)\n", worst + 1, sales[worst]);

	printf("Days below average: ");
	int found = 0;
	for (i = 0; i < 7; i++) {
		if (sales[i] < avg) {
			printf("Day %d ", i + 1);
			found = 1;
		}
	}
	if (!found) printf("none");
	printf("\n");

	return 0;
}

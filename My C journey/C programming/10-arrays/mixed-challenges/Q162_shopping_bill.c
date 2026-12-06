/*
 * Q162 (Scenario: shopping bill - L4)
 * Store item prices and quantities in two arrays. Print a bill showing each
 * line total, the grand total, the most expensive item and the item
 * contributing most to the bill. Add 10% discount if the total exceeds a
 * limit given by the user.
 */
#include<stdio.h>

int main() {
	float price[100], line[100];
	int qty[100];
	int n, i;

	printf("Enter number of items (1-100): ");
	if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
		printf("Invalid size. It must be between 1 and 100.\n");
		return 1;
	}

	for (i = 0; i < n; i++) {
		printf("Item %d - enter price and quantity: ", i + 1);
		if (scanf("%f %d", &price[i], &qty[i]) != 2 || price[i] < 0 || qty[i] < 0) {
			printf("Invalid input.\n");
			return 1;
		}
	}

	float limit;
	printf("Enter the discount limit (10%% off if total exceeds it): ");
	if (scanf("%f", &limit) != 1) {
		printf("Invalid input.\n");
		return 1;
	}

	float total = 0;
	int priciest = 0, biggest = 0;

	printf("\nItem   Price    Qty   Line total\n");
	for (i = 0; i < n; i++) {
		line[i] = price[i] * qty[i];
		total += line[i];
		if (price[i] > price[priciest]) {
			priciest = i;
		}
		if (line[i] > line[biggest]) {
			biggest = i;
		}
		printf("%4d %8.2f %6d %12.2f\n", i + 1, price[i], qty[i], line[i]);
	}

	printf("\nGrand total            : %.2f\n", total);
	if (total > limit) {
		float discount = total * 0.10f;
		printf("Discount (10%%)         : %.2f\n", discount);
		printf("Amount to pay          : %.2f\n", total - discount);
	} else {
		printf("No discount (total is not above %.2f)\n", limit);
		printf("Amount to pay          : %.2f\n", total);
	}
	printf("Most expensive item    : Item %d (price %.2f)\n", priciest + 1, price[priciest]);
	printf("Biggest contribution   : Item %d (%.2f)\n", biggest + 1, line[biggest]);

	return 0;
}

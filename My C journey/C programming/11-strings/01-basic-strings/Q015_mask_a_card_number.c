/*
 * Q15 - Mask a card number
 * A payment receipt must hide all but the last four digits of a card number
 * for safety. Replace every character except the last four with '*'.
 * Sample: "4111111111111111" -> "************1111".
 * Numbers shorter than 4 digits are rejected.
 */
#include<stdio.h>

int main() {
	char card[40];
	int len = 0, i;

	printf("Enter the card number (digits only): ");
	if (scanf("%39s", card) != 1) {
		printf("Invalid input.\n");
		return 1;
	}

	while (card[len] != '\0') {
		if (card[len] < '0' || card[len] > '9') {
			printf("Only digits are allowed.\n");
			return 1;
		}
		len++;
	}
	if (len < 4) {
		printf("The number must have at least 4 digits.\n");
		return 1;
	}

	for (i = 0; i < len - 4; i++) {
		card[i] = '*';
	}

	printf("Masked: %s\n", card);
	return 0;
}

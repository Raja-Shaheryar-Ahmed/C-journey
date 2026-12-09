/*
 * Q50 - CNIC format validator
 * A registration portal checks that a Pakistani CNIC is typed in the format
 * XXXXX-XXXXXXX-X (5 digits, dash, 7 digits, dash, 1 digit; 15 characters).
 * If the format is valid, also report the gender suggested by the last digit
 * (odd = male, even = female).
 * Sample: "12345-1234567-1" -> valid (male); "12345-123456-71" -> invalid.
 */
#include<stdio.h>
#include<string.h>

int main() {
	char cnic[50];
	int i, valid = 1;

	printf("Enter the CNIC (XXXXX-XXXXXXX-X): ");
	if (scanf("%49s", cnic) != 1) {
		printf("Invalid input.\n");
		return 1;
	}

	if (strlen(cnic) != 15) {
		valid = 0;
	}
	for (i = 0; i < 15 && valid; i++) {
		if (i == 5 || i == 13) {
			if (cnic[i] != '-') {
				valid = 0;
			}
		} else if (cnic[i] < '0' || cnic[i] > '9') {
			valid = 0;
		}
	}

	if (!valid) {
		printf("Invalid CNIC format.\n");
	} else {
		printf("Valid CNIC format. Last digit suggests: %s\n", ((cnic[14] - '0') % 2) ? "male" : "female");
	}
	return 0;
}

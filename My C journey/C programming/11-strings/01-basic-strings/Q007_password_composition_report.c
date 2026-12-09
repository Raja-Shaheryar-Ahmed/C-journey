/*
 * Q7 - Password composition report
 * A security tool wants to show how a password is made up. Count the
 * uppercase letters, lowercase letters, digits, spaces and special symbols.
 * Sample: "Pass word#42" -> upper 1, lower 7, digits 2, spaces 1, special 1.
 */
#include<stdio.h>
#include<ctype.h>

int main() {
	char password[100];
	int i, upper = 0, lower = 0, digits = 0, spaces = 0, special = 0;

	printf("Enter a password: ");
	if (fgets(password, sizeof password, stdin) == NULL) {
		printf("Invalid input.\n");
		return 1;
	}

	for (i = 0; password[i] != '\0' && password[i] != '\n'; i++) {
		unsigned char ch = password[i];
		if (isupper(ch)) {
			upper++;
		} else if (islower(ch)) {
			lower++;
		} else if (isdigit(ch)) {
			digits++;
		} else if (ch == ' ') {
			spaces++;
		} else {
			special++;
		}
	}

	printf("Uppercase: %d\nLowercase: %d\nDigits: %d\nSpaces: %d\nSpecial: %d\n",
		   upper, lower, digits, spaces, special);
	return 0;
}

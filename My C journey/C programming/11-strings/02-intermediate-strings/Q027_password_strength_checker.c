/*
 * Q27 - Password strength checker
 * A sign-up page rates passwords. A password earns one point for each rule it
 * satisfies: at least 8 characters, has an uppercase letter, has a lowercase
 * letter, has a digit, has a special symbol. Score 5 = Strong, 3-4 = Medium,
 * otherwise Weak. Also list the rules that are missing.
 */
#include<stdio.h>
#include<ctype.h>
#include<string.h>

int main() {
	char password[100];
	int i, len, hasUpper = 0, hasLower = 0, hasDigit = 0, hasSpecial = 0, score = 0;

	printf("Enter a password: ");
	if (scanf("%99s", password) != 1) {
		printf("Invalid input.\n");
		return 1;
	}

	len = strlen(password);
	for (i = 0; i < len; i++) {
		unsigned char ch = password[i];
		if (isupper(ch)) {
			hasUpper = 1;
		} else if (islower(ch)) {
			hasLower = 1;
		} else if (isdigit(ch)) {
			hasDigit = 1;
		} else {
			hasSpecial = 1;
		}
	}

	score = (len >= 8) + hasUpper + hasLower + hasDigit + hasSpecial;

	printf("Score: %d/5 - %s\n", score, score == 5 ? "Strong" : (score >= 3 ? "Medium" : "Weak"));
	if (len < 8) printf("  - use at least 8 characters\n");
	if (!hasUpper) printf("  - add an uppercase letter\n");
	if (!hasLower) printf("  - add a lowercase letter\n");
	if (!hasDigit) printf("  - add a digit\n");
	if (!hasSpecial) printf("  - add a special symbol\n");
	return 0;
}

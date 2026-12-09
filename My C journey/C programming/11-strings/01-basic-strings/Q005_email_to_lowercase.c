/*
 * Q5 - Email to lowercase
 * A login system must treat "Ali@Mail.COM" and "ali@mail.com" as the same
 * account. Convert the email to lowercase using ASCII arithmetic (add 32 to
 * every capital letter) instead of tolower().
 */
#include<stdio.h>

int main() {
	char email[100];
	int i;

	printf("Enter an email address: ");
	if (fgets(email, sizeof email, stdin) == NULL) {
		printf("Invalid input.\n");
		return 1;
	}

	for (i = 0; email[i] != '\0'; i++) {
		if (email[i] >= 'A' && email[i] <= 'Z') {
			email[i] = email[i] + 32;
		}
	}

	printf("Normalized email: %s", email);
	return 0;
}

/*
 * Q1 - Username length validator
 * A sign-up form accepts usernames of 5 to 15 characters. Read a username,
 * find its length WITHOUT using strlen(), and report whether it is valid.
 * Sample: "ali" -> length 3, too short.
 */
#include<stdio.h>

int main() {
	char username[100];
	int len = 0;

	printf("Enter a username: ");
	if (fgets(username, sizeof username, stdin) == NULL) {
		printf("Invalid input.\n");
		return 1;
	}

	while (username[len] != '\0' && username[len] != '\n') {
		len++;
	}
	username[len] = '\0';

	printf("Username \"%s\" has %d characters.\n", username, len);
	if (len < 5) {
		printf("Rejected: too short (minimum 5).\n");
	} else if (len > 15) {
		printf("Rejected: too long (maximum 15).\n");
	} else {
		printf("Accepted.\n");
	}

	return 0;
}

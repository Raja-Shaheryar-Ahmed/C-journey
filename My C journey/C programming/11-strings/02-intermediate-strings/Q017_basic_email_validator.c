/*
 * Q17 - Basic email validator
 * A sign-up form does a quick sanity check on an email address. It is valid
 * only if: it has no spaces, contains exactly one '@', has at least one
 * character before the '@', and has a '.' after the '@' that is neither right
 * next to the '@' nor the last character.
 * Sample: "ali@mail.com" valid; "ali@mail" invalid; "a@@b.com" invalid.
 */
#include<stdio.h>
#include<string.h>

int main() {
	char email[100];
	int i, len, atCount = 0, atPos = -1, dotAfterAt = -1;

	printf("Enter an email address: ");
	if (scanf("%99s", email) != 1) {
		printf("Invalid input.\n");
		return 1;
	}

	len = strlen(email);
	for (i = 0; i < len; i++) {
		if (email[i] == '@') {
			atCount++;
			atPos = i;
		}
	}

	if (atCount == 1) {
		for (i = atPos + 2; i < len - 1; i++) {
			if (email[i] == '.') {
				dotAfterAt = i;
			}
		}
	}

	if (atCount == 1 && atPos > 0 && dotAfterAt != -1) {
		printf("Valid email format.\n");
	} else {
		printf("Invalid email format.\n");
	}
	return 0;
}

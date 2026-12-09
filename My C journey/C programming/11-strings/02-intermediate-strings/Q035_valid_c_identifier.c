/*
 * Q35 - Valid C identifier
 * A tiny compiler front-end checks variable names. A valid identifier starts
 * with a letter or underscore and continues with letters, digits or
 * underscores only. (Keywords are not checked here.)
 * Sample: "_total2" valid; "2total" invalid; "my-var" invalid.
 */
#include<stdio.h>
#include<ctype.h>

int main() {
	char name[100];
	int i, valid = 1;

	printf("Enter an identifier: ");
	if (scanf("%99s", name) != 1) {
		printf("Invalid input.\n");
		return 1;
	}

	if (!(isalpha((unsigned char)name[0]) || name[0] == '_')) {
		valid = 0;
	}
	for (i = 1; name[i] != '\0' && valid; i++) {
		if (!(isalnum((unsigned char)name[i]) || name[i] == '_')) {
			valid = 0;
		}
	}

	printf("\"%s\" is %s identifier.\n", name, valid ? "a valid" : "NOT a valid");
	return 0;
}

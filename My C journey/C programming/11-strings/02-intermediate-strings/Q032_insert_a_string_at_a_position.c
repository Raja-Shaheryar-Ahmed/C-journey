/*
 * Q32 - Insert a string at a position
 * A mail-merge tool inserts a customer's name into a template. Read a
 * template, a string to insert and a 1-based position (1 to length+1), shift
 * the tail of the template right, and place the new text inside it.
 * Sample: "Dear ,welcome", insert "Ali" at 6 -> "Dear Ali,welcome".
 */
#include<stdio.h>
#include<string.h>

int main() {
	char text[300], extra[100];
	int pos, n, m, i;

	printf("Enter the template: ");
	if (fgets(text, sizeof text, stdin) == NULL) {
		printf("Invalid input.\n");
		return 1;
	}
	text[strcspn(text, "\n")] = '\0';

	printf("Enter the text to insert: ");
	if (fgets(extra, sizeof extra, stdin) == NULL) {
		printf("Invalid input.\n");
		return 1;
	}
	extra[strcspn(extra, "\n")] = '\0';

	n = strlen(text);
	m = strlen(extra);

	printf("Enter the position (1-%d): ", n + 1);
	if (scanf("%d", &pos) != 1 || pos < 1 || pos > n + 1) {
		printf("Invalid position.\n");
		return 1;
	}
	if (n + m >= (int)sizeof text) {
		printf("The result would not fit in the buffer.\n");
		return 1;
	}

	pos--;
	for (i = n; i >= pos; i--) {
		text[i + m] = text[i];
	}
	for (i = 0; i < m; i++) {
		text[pos + i] = extra[i];
	}

	printf("Result: %s\n", text);
	return 0;
}

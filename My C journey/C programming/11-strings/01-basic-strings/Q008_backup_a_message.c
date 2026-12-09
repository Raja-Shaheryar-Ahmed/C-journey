/*
 * Q8 - Backup a message
 * A chat app keeps a backup copy of every message before editing it. Copy the
 * original string into a second array character by character (no strcpy())
 * and make sure the copy is properly terminated, then show both.
 */
#include<stdio.h>

int main() {
	char original[100], backup[100];
	int i = 0;

	printf("Enter a message: ");
	if (fgets(original, sizeof original, stdin) == NULL) {
		printf("Invalid input.\n");
		return 1;
	}

	while (original[i] != '\0' && original[i] != '\n') {
		backup[i] = original[i];
		i++;
	}
	backup[i] = '\0';
	original[i] = '\0';

	if (i > 0) {
		original[0] = '#';  // simulate an accidental edit of the original
	}

	printf("Edited  : %s\n", original);
	printf("Backup  : %s\n", backup);
	return 0;
}

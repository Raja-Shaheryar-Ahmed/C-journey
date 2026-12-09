/*
 * Q3 - Reverse a name
 * A puzzle game shows a player's name backwards as a clue. Reverse the
 * string IN PLACE by swapping characters from both ends (no second array).
 * Sample: "Peshawar" -> "rawahseP".
 */
#include<stdio.h>

int main() {
	char name[100];
	int len = 0, i;

	printf("Enter a name: ");
	if (fgets(name, sizeof name, stdin) == NULL) {
		printf("Invalid input.\n");
		return 1;
	}

	while (name[len] != '\0' && name[len] != '\n') {
		len++;
	}
	name[len] = '\0';

	for (i = 0; i < len / 2; i++) {
		char temp = name[i];
		name[i] = name[len - 1 - i];
		name[len - 1 - i] = temp;
	}

	printf("Reversed: %s\n", name);
	return 0;
}

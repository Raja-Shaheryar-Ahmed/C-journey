/*
 * Q12 - Letter count in a tweet
 * A social-media analytics tool counts how many times a chosen letter occurs
 * in a post, ignoring case. Read a sentence and a letter; print the count.
 * Sample: "Peshawar is peaceful": 'p' -> 2, 'e' -> 3.
 */
#include<stdio.h>
#include<ctype.h>

int main() {
	char post[300], letter;
	int i, count = 0;

	printf("Enter the post: ");
	if (fgets(post, sizeof post, stdin) == NULL) {
		printf("Invalid input.\n");
		return 1;
	}
	printf("Enter the letter to count: ");
	if (scanf(" %c", &letter) != 1 || !isalpha((unsigned char)letter)) {
		printf("Please enter a single letter.\n");
		return 1;
	}

	for (i = 0; post[i] != '\0'; i++) {
		if (tolower((unsigned char)post[i]) == tolower((unsigned char)letter)) {
			count++;
		}
	}

	printf("The letter '%c' appears %d time(s).\n", letter, count);
	return 0;
}

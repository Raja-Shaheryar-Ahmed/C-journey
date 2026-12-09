/*
 * Q26 - Caesar cipher: decrypt
 * The receiving agent undoes the shift of Q25. Given the encrypted message
 * and the key (0-25), print the original text.
 * Sample: "Khoor, Zruog!" with key 3 -> "Hello, World!".
 */
#include<stdio.h>
#include<ctype.h>

int main() {
	char text[300];
	int key, i;

	printf("Enter the encrypted message: ");
	if (fgets(text, sizeof text, stdin) == NULL) {
		printf("Invalid input.\n");
		return 1;
	}
	printf("Enter the key (0-25): ");
	if (scanf("%d", &key) != 1 || key < 0 || key > 25) {
		printf("Invalid key.\n");
		return 1;
	}

	for (i = 0; text[i] != '\0'; i++) {
		if (isupper((unsigned char)text[i])) {
			text[i] = 'A' + (text[i] - 'A' - key + 26) % 26;
		} else if (islower((unsigned char)text[i])) {
			text[i] = 'a' + (text[i] - 'a' - key + 26) % 26;
		}
	}

	printf("Decrypted: %s", text);
	return 0;
}

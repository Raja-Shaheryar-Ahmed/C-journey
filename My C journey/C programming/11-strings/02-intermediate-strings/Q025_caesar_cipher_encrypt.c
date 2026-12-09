/*
 * Q25 - Caesar cipher: encrypt
 * A spy club hides messages by shifting every letter forward by a secret key
 * (0-25), wrapping from Z back to A. Keep the case of each letter and leave
 * all other characters unchanged.
 * Sample: "Hello, World!" with key 3 -> "Khoor, Zruog!".
 */
#include<stdio.h>
#include<ctype.h>

int main() {
	char text[300];
	int key, i;

	printf("Enter the message: ");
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
			text[i] = 'A' + (text[i] - 'A' + key) % 26;
		} else if (islower((unsigned char)text[i])) {
			text[i] = 'a' + (text[i] - 'a' + key) % 26;
		}
	}

	printf("Encrypted: %s", text);
	return 0;
}

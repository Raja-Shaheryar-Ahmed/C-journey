/*
 * Q16 - File extension finder
 * A file manager shows an icon based on the extension. Given a filename, find
 * the LAST dot and print the extension after it. Names with no dot, or with a
 * dot as the final character, have no extension.
 * Sample: "lab_report.final.pdf" -> "pdf".
 */
#include<stdio.h>

int main() {
	char filename[150];
	int i, lastDot = -1;

	printf("Enter a filename: ");
	if (scanf("%149s", filename) != 1) {
		printf("Invalid input.\n");
		return 1;
	}

	for (i = 0; filename[i] != '\0'; i++) {
		if (filename[i] == '.') {
			lastDot = i;
		}
	}

	if (lastDot == -1 || filename[lastDot + 1] == '\0') {
		printf("No extension found.\n");
	} else {
		printf("Extension: %s\n", filename + lastDot + 1);
	}
	return 0;
}

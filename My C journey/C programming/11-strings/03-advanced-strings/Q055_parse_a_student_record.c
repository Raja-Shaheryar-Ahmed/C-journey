/*
 * Q55 - Parse a student record
 * A grading tool receives one line per student in the form
 * "name,roll,marks" (for example "Ahmed Khan,26P-1234,87.5"). Split the line
 * at the commas WITHOUT strtok(), check that there are exactly three
 * non-empty fields and that marks is a number from 0 to 100, then print the
 * record and its grade (A >= 80, B >= 70, C >= 60, D >= 50, otherwise F).
 */
#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int main() {
	char line[200], name[100], roll[50], marksText[50];
	char *fields[3] = {name, roll, marksText};
	int maxLen[3] = {100, 50, 50};
	int i, f = 0, k = 0;
	double marks;
	char *end;

	printf("Enter the record (name,roll,marks): ");
	if (fgets(line, sizeof line, stdin) == NULL) {
		printf("Invalid input.\n");
		return 1;
	}
	line[strcspn(line, "\n")] = '\0';

	for (i = 0; ; i++) {
		if (line[i] == ',' || line[i] == '\0') {
			fields[f][k] = '\0';
			if (k == 0) {
				printf("Field %d is empty.\n", f + 1);
				return 1;
			}
			f++;
			k = 0;
			if (line[i] == '\0') {
				break;
			}
			if (f == 3) {
				printf("Too many fields (expected 3).\n");
				return 1;
			}
		} else if (k < maxLen[f] - 1) {
			fields[f][k++] = line[i];
		} else {
			printf("Field %d is too long.\n", f + 1);
			return 1;
		}
	}

	if (f != 3) {
		printf("Expected 3 fields but found %d.\n", f);
		return 1;
	}

	marks = strtod(marksText, &end);
	if (*end != '\0' || marks < 0 || marks > 100) {
		printf("Marks must be a number between 0 and 100.\n");
		return 1;
	}

	printf("\nName : %s\nRoll : %s\nMarks: %.1f\nGrade: %c\n", name, roll, marks,
		   marks >= 80 ? 'A' : marks >= 70 ? 'B' : marks >= 60 ? 'C' : marks >= 50 ? 'D' : 'F');
	return 0;
}

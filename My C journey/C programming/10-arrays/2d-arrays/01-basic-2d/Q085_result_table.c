/*
 * Q85 (Scenario: result table, L2)
 * Read the marks of 5 students in 4 subjects. Display the marks as a table and
 * print each student's total and percentage.
 */
#include<stdio.h>

int main() {
    int marks[5][4];
    int i, j, total;

    printf("Enter marks out of 100 for 5 students in 4 subjects:\n");
    for (i = 0; i < 5; i++) {
        printf("Student %d: ", i + 1);
        for (j = 0; j < 4; j++) {
            if (scanf("%d", &marks[i][j]) != 1 || marks[i][j] < 0 || marks[i][j] > 100) {
                printf("Invalid marks. They must be between 0 and 100.\n");
                return 1;
            }
        }
    }

    printf("\nStudent  Sub1  Sub2  Sub3  Sub4  Total  Percentage\n");
    for (i = 0; i < 5; i++) {
        total = 0;
        printf("%-8d", i + 1);
        for (j = 0; j < 4; j++) {
            printf("%5d ", marks[i][j]);
            total += marks[i][j];
        }
        // 4 subjects x 100 marks = 400 possible marks
        printf("%6d %10.2f%%\n", total, total * 100.0 / 400);
    }
    return 0;
}

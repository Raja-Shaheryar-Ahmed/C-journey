/*
 * Problem #81 - Guess Until Correct
 * Use a fixed secret number (42). Repeatedly read guesses until the correct number is
 * entered. After each incorrect guess, print whether it is too high or too low, and
 * finish with a success message.
 * Input: Integer guesses.
 * Output: Feedback for each guess and a final success message.
 *
 * Example:
 *   Input:
 *     30
 *     50
 *     42
 *   Output:
 *     Too low
 *     Too high
 *     Correct
 */
#include <stdio.h>

int main(void) {
    int secret = 42, guess;

    printf("Enter your guess: ");
    scanf("%d", &guess);
    while (guess != secret) {         // keep going until the guess is right
        if (guess < secret) {
            printf("Too low\n");
        } else {
            printf("Too high\n");
        }
        printf("Enter your guess: ");
        scanf("%d", &guess);          // ask for the next guess
    }

    printf("Correct\n");
    return 0;
}

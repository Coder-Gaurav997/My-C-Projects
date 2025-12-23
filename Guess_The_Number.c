#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(){
    // Seed the random number generator with the current time
    srand(time(0));
    // Generate a random number between 1 and 100
    int random_num = (rand() % 100) + 1;

    // Initialize the number of guesses to 0
    int guesses = 0;
    // Initialize the user's guess to an invalid value
    int user_guess;

    // Loop until the user guesses the correct number
    do{  
        // Prompt the user to guess the number
        printf("\nGuess The Number: ");
        // Read the user's guess
        scanf("%d", &user_guess);
        
        // Check if the user's guess is invalid
        if (user_guess < 1 || user_guess > 100) {
            printf("-- INVALID GUESS --\n");
        }

        // Increment the number of guesses
        guesses++;

        // Check if the user's guess is higher or lower than the random number
        if (user_guess > random_num) {
            // Print a hint to guess a lower number
            printf("-- Lower Number Please --\n");
        }
        else if (user_guess < random_num) {
            // Print a hint to guess a higher number
            printf("-- Higher Number Please --\n");
        }
        else {
            // Print a congratulatory message if the user guesses correctly
            printf("-- YOU WON --\n");
        }
    } while (user_guess != random_num);

    // Print the number of attempts it took to guess the correct number
    printf("YOU GUESSED THE CORRECT NUMBER IN %d ATTEMPTS\n", guesses);

    return 0;
}

// Author: Gaurav Pandey
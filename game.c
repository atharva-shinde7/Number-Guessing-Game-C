#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(){

    int random, guess, attempts = 0;
    srand(time(NULL));

    printf("\nWELCOME TO THE WORLD OF GUESSING NUMBERS!\n\n");

    random = rand() % 100 + 1; // Generates a random number between 1 and 100

    do
    {
        printf("Enter a guess (between 1 to 100): ");
        scanf("%d", &guess);
        attempts++;

        if (guess < random){
            printf("Guess a larger number.\n");
        }
        else if (guess > random){
            printf("Guess a smaller number.\n");
        }
        else{
            printf("Congratulations! You guessed the correct number in %d attempts.", attempts);
            break;
        }
    } while (guess != random);

    printf("\nThank you for playing!\n");
    printf("Developed by Dark Coder (Atharva Shinde)\n\n");
    

    return 0;
}
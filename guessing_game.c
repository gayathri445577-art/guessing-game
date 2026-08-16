#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int target, guess;
    int attempts;

    // Generate random number between 1 and 100
    srand(time(0));
    target = rand() % 100 + 1;
    printf("Number Guessing Game\n");
    printf("Guess a number between 1 and 100.\n");
    printf("You have 5 chances.\n\n");
    for (attempts = 1; attempts <= 5; attempts++)
    {
        printf("Attempt %d: Enter your guess: ", attempts);
        scanf("%d", &guess);

        if (guess > target)
        {
            printf("Too high!\n\n");
        }
        else if (guess < target)
        {
            printf("Too low!\n\n");
        }
        else
        {
            printf("Congratulations! You guessed the correct number.\n");
            return 0;
        }
    }
    printf("Sorry! You used all 5 chances.\n");
    printf("The correct number was: %d\n", target);
    return 0;
}




#include <stdio.h>
#include <stdlib.h>
#include <time.h>
// Function declarations
void displayMenu(void);
void showInstructions(void);
void playGame(void);

int main(void)
{
    srand(time(NULL));
    int choice;

    printf("\n====================================\n");
    printf("          NUMBER QUEST\n");
    printf("       Guess the Secret Number\n");
    printf("====================================\n");

    do
    {
        displayMenu();

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                playGame();
                break;

            case 2:
                showInstructions();
                break;

            case 3:
                printf("\nThank you for playing Number Quest!\n");
                printf("Goodbye!\n");
                break;

            default:
                printf("\nInvalid choice! Please select 1, 2 or 3.\n");
        }

    } while (choice != 3);

    return 0;
}

// Function to display the main menu
void displayMenu(void)
{
    printf("\n------------- MAIN MENU -------------\n");
    printf("1. Play Game\n");
    printf("2. Instructions\n");
    printf("3. Exit\n");
    printf("-------------------------------------\n");
}

// Function to display game instructions
void showInstructions(void)
{
    printf("\n----------- INSTRUCTIONS ------------\n");
    printf("1. The computer generates a secret number.\n");
    printf("2. Guess the number within limited attempts.\n");
    printf("3. You will receive higher or lower hints.\n");
    printf("4. Guess correctly to win!\n");
    printf("-------------------------------------\n");
}

// Game function (we will develop this next)
void playGame(void)
{
    int difficulty;
    int secretNumber;
    int guess;
    int attempts;
    int remainingAttempts;
    int maxNumber;
    int baseScore;
    int score = 0;
    int won = 0;

    printf("\n========== SELECT DIFFICULTY ==========\n");
    printf("1. Easy   (1-50, 10 attempts)\n");
    printf("2. Medium (1-100, 7 attempts)\n");
    printf("3. Hard   (1-200, 5 attempts)\n");
    printf("=======================================\n");

    printf("Choose difficulty: ");

    if (scanf("%d", &difficulty) != 1)
    {
        printf("Invalid input! Please enter a number.\n");

        while (getchar() != '\n')
            ;

        return;
    }

    switch (difficulty)
    {
        case 1:
            maxNumber = 50;
            attempts = 10;
            baseScore = 100;
            break;

        case 2:
            maxNumber = 100;
            attempts = 7;
            baseScore = 125;
            break;

        case 3:
            maxNumber = 200;
            attempts = 5;
            baseScore = 150;
            break;

        default:
            printf("Invalid difficulty selection!\n");
            return;
    }

    secretNumber = (rand() % maxNumber) + 1;

    remainingAttempts = attempts;

    printf("\nNumber Quest has started!\n");
    printf("Guess a number between 1 and %d.\n", maxNumber);

    while (remainingAttempts > 0)
    {
        printf("\nAttempts remaining: %d\n", remainingAttempts);
        printf("Enter your guess: ");

        if (scanf("%d", &guess) != 1)
        {
            printf("Invalid input! Enter a valid number.\n");

            while (getchar() != '\n')
                ;

            continue;
        }

        if (guess < 1 || guess > maxNumber)
        {
            printf("Please enter a number between 1 and %d.\n", maxNumber);
            continue;
        }

        remainingAttempts--;

        if (guess == secretNumber)
        {
            printf("\nCongratulations! You guessed correctly!\n");
            won = 1;
            score = baseScore + (remainingAttempts * 10);
            break;
        }
        else if (guess < secretNumber)
        {
            printf("Too low! Try a higher number.\n");
        }
        else
        {
            printf("Too high! Try a lower number.\n");
        }
    }

    printf("\n============= GAME RESULT =============\n");

    if (won)
    {
        printf("Result: YOU WON!\n");
        printf("Attempts used: %d\n", attempts - remainingAttempts);
        printf("Your score: %d\n", score);
    }
    else
    {
        printf("Result: YOU LOST!\n");
        printf("The secret number was: %d\n", secretNumber);
        printf("Your score: 0\n");
    }

    printf("=======================================\n");
}


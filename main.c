#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Game statistics structure
typedef struct
{
    int gamesPlayed;
    int wins;
    int losses;
    int totalScore;
} GameStats;

// Function declarations
void displayMenu(void);
void showInstructions(void);
void playGame(GameStats *stats);
void displayStats(GameStats stats);
void clearInputBuffer(void);

int main(void)
{
    int choice;

    GameStats stats = {0, 0, 0, 0};

    srand((unsigned int)time(NULL));

    printf("\n====================================\n");
    printf("          NUMBER QUEST\n");
    printf("       Guess the Secret Number\n");
    printf("====================================\n");

    do
    {
        displayMenu();

        printf("\nEnter your choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("\nInvalid input! Please enter a number.\n");
            clearInputBuffer();
            continue;
        }

        switch (choice)
        {
            case 1:
                playGame(&stats);
                break;

            case 2:
                showInstructions();
                break;

            case 3:
                displayStats(stats);
                break;

            case 4:
                printf("\nThank you for playing Number Quest!\n");
                printf("Goodbye!\n");
                break;

            default:
                printf("\nInvalid choice! Select between 1 and 4.\n");
        }

    } while (choice != 4);

    return 0;
}

// Display main menu
void displayMenu(void)
{
    printf("\n------------- MAIN MENU -------------\n");
    printf("1. Play Game\n");
    printf("2. Instructions\n");
    printf("3. View Statistics\n");
    printf("4. Exit\n");
    printf("-------------------------------------\n");
}

// Display game instructions
void showInstructions(void)
{
    printf("\n----------- INSTRUCTIONS ------------\n");
    printf("1. The computer generates a secret number.\n");
    printf("2. Guess the number within limited attempts.\n");
    printf("3. You will receive higher or lower hints.\n");
    printf("4. Guess correctly to win!\n");
    printf("5. Select difficulty to change game challenge.\n");
    printf("-------------------------------------\n");
}

// Main game function
void playGame(GameStats *stats)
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
        clearInputBuffer();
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

    stats->gamesPlayed++;

    printf("\nNumber Quest has started!\n");
    printf("Guess a number between 1 and %d.\n", maxNumber);

    while (remainingAttempts > 0)
    {
        printf("\nAttempts remaining: %d\n", remainingAttempts);
        printf("Enter your guess: ");

        if (scanf("%d", &guess) != 1)
        {
            printf("Invalid input! Enter a valid number.\n");
            clearInputBuffer();
            continue;
        }

        if (guess < 1 || guess > maxNumber)
        {
            printf("Enter a number between 1 and %d.\n", maxNumber);
            continue;
        }

        remainingAttempts--;

        if (guess == secretNumber)
        {
            printf("\nCongratulations! You guessed correctly!\n");

            won = 1;

            score = baseScore + (remainingAttempts * 10);

            stats->wins++;
            stats->totalScore += score;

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

        stats->losses++;
    }

    printf("=======================================\n");
}

// Display game statistics
void displayStats(GameStats stats)
{
    printf("\n========== GAME STATISTICS ==========\n");

    printf("Games Played : %d\n", stats.gamesPlayed);
    printf("Games Won    : %d\n", stats.wins);
    printf("Games Lost   : %d\n", stats.losses);
    printf("Total Score  : %d\n", stats.totalScore);

    printf("=====================================\n");
}

// Clear invalid input from input buffer
void clearInputBuffer(void)
{
    int ch;

    while ((ch = getchar()) != '\n' && ch != EOF)
    {
        // Discard invalid input
    }
}

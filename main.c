#include <stdio.h>

// Function declarations
void displayMenu(void);
void showInstructions(void);
void playGame(void);

int main(void)
{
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
    printf("\nGame engine is under development!\n");
}

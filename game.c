
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// This function is used to generate random numbers.
int random_generator(int n)
{
    srand(time(NULL));
    return rand() % n;
}

int main()
{
    int computer, player;
    int rock, paper, scissor;
    int i = 0, count = 0, Draw = 0;

    printf("Welcome player in this Game.\n");
    printf("The game is Rock, Paper, Scissor.\n");
    printf("The game has three rounds:\n");
    printf("For Win you want at least Two Wins or Two Draws and One Win.\n");

    while (i < 3)
    {
        computer = random_generator(3);

        printf("\nNow Enter 1. for rock, 2. for paper and 3. for scissor:\n");
        scanf("%d", &player);

        rock = 0;
        paper = 1;
        scissor = 2;

        printf("Round: %d ", i + 1);

        if (computer == scissor && player == paper)
        {
            printf("Your input is Paper and computer choose Scissor:\n");
            printf("In this round You lose\n");
            printf("Try again\n");
        }
        else if (computer == rock && player == scissor)
        {
            printf("Your input is Scissor and computer choose Rock:\n");
            printf("In this round You lose\n");
            printf("Try again\n");
        }
        else if (computer == paper && player == rock)
        {
            printf("Your input is Rock and computer choose Paper:\n");
            printf("In this round You lose\n");
            printf("Try again\n");
        }
        else if (computer == paper && player == scissor)
        {
            printf("Your input is Scissor and computer choose Paper:\n");
            printf("Congratulations\n");
            printf("In this round You Win\n");
            count++;
        }
        else if (computer == scissor && player == rock)
        {
            printf("Your input is Rock and computer choose Scissor:\n");
            printf("Congratulations\n");
            printf("In this round You Win\n");
            count++;
        }
        else if (computer == rock && player == paper)
        {
            printf("Your input is Paper and computer choose Rock:\n");
            printf("Congratulations\n");
            printf("In this round You Win\n");
            count++;
        }
        else if (computer == rock && player == rock)
        {
            printf("You and computer both choose same:\n");
            printf("This round is Draw\n");
            Draw++;
        }
        else if (computer == paper && player == paper)
        {
            printf("You and computer both choose same:\n");
            printf("This round is Draw\n");
            Draw++;
        }
        else if (computer == scissor && player == scissor)
        {
            printf("You and computer both choose same:\n");
            printf("This round is Draw\n");
            Draw++;
        }

        i++;
    }

    // Declare the final result.
    printf("\nNow result is here:\n");

    if (count >= 2 || (Draw == 2 && count == 1))
    {
        printf("You win the game with two success.");
    }
    else if (count == Draw)
    {
        printf("This game is draw,\nTry again");
    }
    else
    {
        printf("You lose the game. Don't worry, try again.");
    }

    return 0;
}
#include <conio.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

const char* cardTypeMethod(int suitIndex);

int main() {

    int heart[13];
    int shades[13];
    int diamond[13];
    int clubs[13];

    srand(time(NULL));

    for (int i = 0; i < 13; i++)
    {
        heart[i] = i + 1;
        clubs[i] = i + 1;
        diamond[i] = i + 1;
        shades[i] = i + 1;
    }

    int cardsRemaining = 52;
    char input;

    printf("=================================\n");
    printf("        CARD DRAW GAME\n");
    printf("=================================\n");
    printf("Press A - Draw a Card\n");
    printf("Press Q - Quit\n");
    printf("=================================\n");

    while (cardsRemaining > 0)
    {
        printf("\nEnter choice: ");
        scanf(" %c", &input);

        if (input == 'q' || input == 'Q')
        {
            printf("Exiting game.\n");
            break;
        }

        if (input == 'a' || input == 'A')
        {
            int suitIndex = rand() % 4;
            int cardIndex = rand() % 13;
            int value = 0;
            int* selectedSuit = NULL;

            if (suitIndex == 0) selectedSuit = heart;
            else if (suitIndex == 1) selectedSuit = diamond;
            else if (suitIndex == 2) selectedSuit = clubs;
            else selectedSuit = shades;

            if (selectedSuit[cardIndex] == 0)
            {
                continue;
            }

            value = selectedSuit[cardIndex];
            selectedSuit[cardIndex] = 0;
            cardsRemaining--;

            const char* suit = cardTypeMethod(suitIndex);

            if (value == 11)
                printf("You drew a Jack of %s\n", suit);
            else if (value == 12)
                printf("You drew a Queen of %s\n", suit);
            else if (value == 13)
                printf("You drew a King of %s\n", suit);
            else if (value == 1)
                printf("You drew an Ace of %s\n", suit);
            else
                printf("You drew a %d of %s\n", value, suit);

            printf("Cards remaining: %d\n", cardsRemaining);
        }
        else
        {
            printf("Invalid option. Press A or Q.\n");
        }
    }

    if (cardsRemaining == 0)
    {
        printf("\nAll cards have been drawn.\n");
    }

    _getch();
    return 0;
}

const char* cardTypeMethod(int suitIndex)
{
    if (suitIndex == 0)
        return "Hearts";
    else if (suitIndex == 1)
        return "Diamonds";
    else if (suitIndex == 2)
        return "Clubs";
    else
        return "Spades";
}

#include <stdio.h>

enum color
{
    RED = 1,
    GREEN,
    BLUE,
    WHITE,
    BLACK
};

int main()
{
    enum color c;

    printf("Choose a color:\n");
    printf("1. Red\n");
    printf("2. Green\n");
    printf("3. Blue\n");
    printf("4. White\n");
    printf("5. Black\n");

    scanf("%d", (int *)&c);

    switch(c)
    {
        case RED:
            printf("Red = #FF0000");
            break;

        case GREEN:
            printf("Green = #00FF00");
            break;

        case BLUE:
            printf("Blue = #0000FF");
            break;

        case WHITE:
            printf("White = #FFFFFF");
            break;

        case BLACK:
            printf("Black = #000000");
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}

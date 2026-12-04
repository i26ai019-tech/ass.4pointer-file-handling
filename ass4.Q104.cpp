#include <stdio.h>

enum Color {
    RED = 1,
    GREEN,
    BLUE,
    WHITE,
    BLACK
};

int main(void)
{
    int choice;

    printf("Choose a color:\n");
    printf("1. Red\n");
    printf("2. Green\n");
    printf("3. Blue\n");
    printf("4. White\n");
    printf("5. Black\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch ((enum Color)choice) {
        case RED:
            printf("Red: #FF0000\n");
            break;
        case GREEN:
            printf("Green: #008000\n");
            break;
        case BLUE:
            printf("Blue: #0000FF\n");
            break;
        case WHITE:
            printf("White: #FFFFFF\n");
            break;
        case BLACK:
            printf("Black: #000000\n");
            break;
        default:
            printf("Invalid choice.\n");
    }

    return 0;
}

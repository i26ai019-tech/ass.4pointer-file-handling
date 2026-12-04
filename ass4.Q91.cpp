#include <stdio.h>

int main(void) {
    int number;
    int *ptr = &number;

    printf("Enter a number: ");
    scanf("%d", ptr);

    printf("Square = %d\n", (*ptr) * (*ptr));
    printf("Cube = %d\n", (*ptr) * (*ptr) * (*ptr));

    return 0;
}

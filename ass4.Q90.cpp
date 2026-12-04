#include <stdio.h>

int main(void) {
    char str[200];
    char *p;
    int lengthWithSpaces = 0;
    int lengthWithoutSpaces = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    p = str;
    while (*p != '\0' && *p != '\n') {
        lengthWithSpaces++;

        if (*p != ' ' && *p != '\t') {
            lengthWithoutSpaces++;
        }
        p++;
    }

    printf("Length including spaces: %d\n", lengthWithSpaces);
    printf("Length excluding spaces: %d\n", lengthWithoutSpaces);

    return 0;
}

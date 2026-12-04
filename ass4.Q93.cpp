#include <stdio.h>
#include <ctype.h>

int main(void) {
    char str[300];
    char *ptr;
    int words = 0;
    int insideWord = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    ptr = str;
    while (*ptr != '\0' && *ptr != '\n') {
        if (!isspace((unsigned char)*ptr)) {
            if (!insideWord) {
                words++;
                insideWord = 1;
            }
        } else {
            insideWord = 0;
        }
        ptr++;
    }

    printf("Number of words = %d\n", words);
    return 0;
}

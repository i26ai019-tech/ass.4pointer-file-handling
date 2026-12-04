#include <stdio.h>
#include <ctype.h>

int main(void) {
    char str[300];
    char *ptr;
    int vowels = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    ptr = str;
    while (*ptr != '\0' && *ptr != '\n') {
        char ch = (char)tolower((unsigned char)*ptr);

        if (ch == 'a' || ch == 'e' || ch == 'i' ||
            ch == 'o' || ch == 'u') {
            vowels++;
        }
        ptr++;
    }

    printf("Number of vowels = %d\n", vowels);
    return 0;
}

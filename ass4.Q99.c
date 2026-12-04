#include <stdio.h>
#include <ctype.h>

int main(void)
{
    FILE *fp;
    char filename[100];
    int ch, vowels = 0;

    printf("Enter the file name: ");
    scanf("%99s", filename);

    fp = fopen(filename, "r");

    if (fp == NULL) {
        printf("Unable to open the file.\n");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF) {
        ch = tolower((unsigned char)ch);

        if (ch == 'a' || ch == 'e' || ch == 'i' ||
            ch == 'o' || ch == 'u') {
            vowels++;
        }
    }

    fclose(fp);

    printf("Number of vowels in the file = %d\n", vowels);

    return 0;
}

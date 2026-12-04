#include <stdio.h>
#include <string.h>

int main(void) {
    int n, i, j;
    char strings[50][100];
    char *ptr[50];
    char temp[100];

    printf("Enter number of strings (1-50): ");
    scanf("%d", &n);

    if (n < 1 || n > 50) {
        printf("Please enter a number from 1 to 50.\n");
        return 1;
    }

    printf("Enter %d strings (one word each):\n", n);
    for (i = 0; i < n; i++) {
        scanf("%99s", strings[i]);
        ptr[i] = strings[i];
    }

    
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (strcmp(ptr[i], ptr[j]) > 0) {
                strcpy(temp, ptr[i]);
                strcpy(ptr[i], ptr[j]);
                strcpy(ptr[j], temp);
            }
        }
    }

    printf("Strings in ascending order:\n");
    for (i = 0; i < n; i++) {
        printf("%s\n", ptr[i]);
    }

    return 0;
}

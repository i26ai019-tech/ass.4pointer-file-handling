#include <stdio.h>
#include <string.h>

int main(void) {
    char source[200];
    char reversed[200];
    char *p = source;
    char *q = reversed;
    int length, i;

    printf("Enter a string: ");
    fgets(source, sizeof(source), stdin);

    
    source[strcspn(source, "\n")] = '\0';

    length = strlen(source);

    
    for (i = length - 1; i >= 0; i--) {
        *q = *(p + i);
        q++;
    }
    *q = '\0';

    printf("Reversed string: %s\n", reversed);
    return 0;
}

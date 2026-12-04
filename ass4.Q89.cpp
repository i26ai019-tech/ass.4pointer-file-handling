#include <stdio.h>

int main(void) {
    int n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int first[n], second[n];
    int *p = first;
    int *q = second;

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", p + i);
    }

    
    for (i = 0; i < n; i++) {
        *(q + i) = *(p + (n - 1 - i));
    }

    printf("Second array in opposite order:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", *(q + i));
    }

    return 0;
}

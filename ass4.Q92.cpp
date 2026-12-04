#include <stdio.h>

int main(void) {
    int n, i;

    printf("Enter number of integers: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive number.\n");
        return 1;
    }

    int numbers[n];
    int *ptr = numbers;

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", ptr + i);
    }

    int biggest = *ptr;

    for (i = 1; i < n; i++) {
        if (*(ptr + i) > biggest) {
            biggest = *(ptr + i);
        }
    }

    printf("Biggest number = %d\n", biggest);
    return 0;
}

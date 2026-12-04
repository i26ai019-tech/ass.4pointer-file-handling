#include <stdio.h>

struct Employee {
    int number;
    char name[50];
    float basicPay;
};

int main(void) {
    struct Employee employees[50];
    struct Employee *ptr = employees;
    int n, i;

    printf("Enter number of employees (1-50): ");
    scanf("%d", &n);

    if (n < 1 || n > 50) {
        printf("Please enter a number from 1 to 50.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("\nEmployee %d\n", i + 1);

        printf("Employee number: ");
        scanf("%d", &(ptr + i)->number);

        printf("Name (one word): ");
        scanf("%49s", (ptr + i)->name);

        printf("Basic pay: ");
        scanf("%f", &(ptr + i)->basicPay);
    }

    printf("\nEmployee details:\n");
    printf("%-15s %-20s %s\n", "Number", "Name", "Basic Pay");

    for (i = 0; i < n; i++) {
        printf("%-15d %-20s %.2f\n",
               (ptr + i)->number,
               (ptr + i)->name,
               (ptr + i)->basicPay);
    }

    return 0;
}

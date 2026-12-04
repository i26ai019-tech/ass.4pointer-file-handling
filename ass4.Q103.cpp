#include <stdio.h>

#define BIGGER(a, b) ((a) > (b) ? (a) : (b))

int main(void)
{
    int num1, num2;

    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    printf("Biggest number = %d\n", BIGGER(num1, num2));

    return 0;
}

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int r1, c1, r2, c2;
    int i, j, k;

    printf("Enter rows and columns of first matrix: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and columns of second matrix: ");
    scanf("%d %d", &r2, &c2);

    if (c1 != r2) {
        printf("Matrix multiplication is not possible.\n");
        return 1;
    }

    int *a = (int *)malloc(r1 * c1 * sizeof(int));
    int *b = (int *)malloc(r2 * c2 * sizeof(int));
    int *product = (int *)malloc(r1 * c2 * sizeof(int));

    if (a == NULL || b == NULL || product == NULL) {
        printf("Memory allocation failed.\n");
        free(a);
        free(b);
        free(product);
        return 1;
    }

    printf("Enter elements of first matrix:\n");
    for (i = 0; i < r1; i++)
        for (j = 0; j < c1; j++)
            scanf("%d", (a + i * c1 + j));

    printf("Enter elements of second matrix:\n");
    for (i = 0; i < r2; i++)
        for (j = 0; j < c2; j++)
            scanf("%d", (b + i * c2 + j));

    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            *(product + i * c2 + j) = 0;
            for (k = 0; k < c1; k++)
                *(product + i * c2 + j) +=
                    *(a + i * c1 + k) * *(b + k * c2 + j);
        }
    }

    printf("Product matrix:\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++)
            printf("%d ", *(product + i * c2 + j));
        printf("\n");
    }

    free(a);
    free(b);
    free(product);

    return 0;
}

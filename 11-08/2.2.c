#include <stdio.h>

void nonzero(int a[10][10], int n)
{
    int count = 0;

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            if (a[i][j] != 0)
                count++;

    printf("\nNonzero elements : %d\n", count);
}

void upper(int a[10][10], int n)
{
    printf("\nUpper triangular matrix:\n");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (j > i)
                printf("%d  ", a[i][j]);
            else
                printf("    ");
        }
        printf("\n");
    }
}

void diagonal(int a[10][10], int n)
{
    printf("\nElements just above and below main diagonal:\n");

    printf("Above: ");
    for (int i = 0; i < n - 1; i++)
        printf("%d  ", a[i][i + 1]);

    printf("\nBelow: ");
    for (int i = 1; i < n; i++)
        printf("%d  ", a[i][i - 1]);

    printf("\n");
}

int main()
{
    int a[10][10], n;

    printf("Enter size of the square matrix: ");
    scanf("%d", &n);

    printf("Enter elements of the matrix:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    nonzero(a, n);
    upper(a, n);
    diagonal(a, n);

    return 0;
}

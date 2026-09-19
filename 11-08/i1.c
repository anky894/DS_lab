#include <stdio.h>

void rotate(int a[10][10], int n)
{
    int temp;

    // Transpose the matrix
    for (int i = 0; i < n; i++)
        for (int j = i; j < n; j++)
        {
            temp = a[i][j];
            a[i][j] = a[j][i];
            a[j][i] = temp;
        }

    // Reverse each row
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n / 2; j++)
        {
            temp = a[i][j];
            a[i][j] = a[i][n - 1 - j];
            a[i][n - 1 - j] = temp;
        }
}

int main()
{
    int a[10][10], n;

    printf("Enter size of matrix: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    rotate(a, n);

    printf("Matrix after 90 degree clockwise rotation:\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
            printf("%d\t", a[i][j]);
        printf("\n");
    }

    return 0;
}

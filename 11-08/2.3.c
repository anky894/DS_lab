#include <stdio.h>

int main()
{
    int a[10][10], tuple[50][3];
    int r, c, k = 1;

    printf("Enter size of the sparse matrix: ");
    scanf("%d %d", &r, &c);

    printf("Enter elements of sparse matrix:\n");
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    // First row: rows, columns, non-zero elements
    tuple[0][0] = r;
    tuple[0][1] = c;

    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            if (a[i][j] != 0)
            {
                tuple[k][0] = i;
                tuple[k][1] = j;
                tuple[k][2] = a[i][j];
                k++;
            }

    tuple[0][2] = k - 1;

    printf("\nSparse matrix in 3-tuple format\n");

    for (int i = 0; i < k; i++)
        printf("%d\t%d\t%d\n", tuple[i][0], tuple[i][1], tuple[i][2]);

    return 0;
}

#include <stdio.h>

void spiral(int a[10][10], int m, int n)
{
    int top = 0, bottom = m - 1;
    int left = 0, right = n - 1;

    while (top <= bottom && left <= right)
    {
        // Left to right
        for (int j = left; j <= right; j++)
            printf("%d ", a[top][j]);
        top++;

        // Top to bottom
        for (int i = top; i <= bottom; i++)
            printf("%d ", a[i][right]);
        right--;

        // Right to left
        if (top <= bottom)
        {
            for (int j = right; j >= left; j--)
                printf("%d ", a[bottom][j]);
            bottom--;
        }

        // Bottom to top
        if (left <= right)
        {
            for (int i = bottom; i >= top; i--)
                printf("%d ", a[i][left]);
            left++;
        }
    }
}

int main()
{
    int a[10][10], m, n;

    printf("Enter rows and columns: ");
    scanf("%d %d", &m, &n);

    printf("Enter elements:\n");
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    printf("Spiral order: ");
    spiral(a, m, n);

    return 0;
}

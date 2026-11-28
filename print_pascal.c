
#include <stdio.h>

int main()
{
    int i, j, n, num;

    printf("Enter the number of rows: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        // Print spaces
        for (j = 0; j < n - i; j++)
        {
            printf(" ");
        }

        num = 1;

        for (j = 0; j <= i; j++)
        {
            printf("%d ", num);

            num = num * (i - j) / (j + 1);
        }

        printf("\n");
    }

    return 0;
}

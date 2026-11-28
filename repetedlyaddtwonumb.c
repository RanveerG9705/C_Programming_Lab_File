#include <stdio.h>

int main()
{
    int k = 0;
    do
    {
        int i, j;
        printf("Enter First Number : \n");
        scanf("%d", &i);
        printf("Enter Second Number : \n");
        scanf("%d", &j);
        printf("Sum of %d and %d is : %d\n", i, j, i + j);

        printf("Do you want to sum again? \nType 1 for yes and 0 for No\n");
        scanf("%d", &k);
        if (k)
            continue;
        else
            break;

    } while (k);
    return 0;
}
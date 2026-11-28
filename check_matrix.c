
#include <stdio.h>

int main()
{
    int a[5], b[5], i, flag = 1;

    printf("Enter 5 elements of first array:\n");
    for (i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter 5 elements of second array:\n");
    for (i = 0; i < 5; i++)
    {
        scanf("%d", &b[i]);
    }

    for (i = 0; i < 5; i++)
    {
        if (a[i] != b[i])
        {
            flag = 0;
            break;
        }
    }

    if (flag == 1)
    {
        printf("Both arrays are equal.\n");
    }
    else
    {
        printf("Both arrays are not equal.\n");
    }

    return 0;
}

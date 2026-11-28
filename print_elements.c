
#include <stdio.h>

int main()
{
    int a[5], i;
    int *ptr;

    ptr = a; // Pointer stores the base address of array

    printf("Enter 5 elements of the array:\n");

    for (i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Elements of the array are:\n");

    for (i = 0; i < 5; i++)
    {
        printf("%d ", *(ptr + i));
    }
    printf("\n");
    return 0;
}

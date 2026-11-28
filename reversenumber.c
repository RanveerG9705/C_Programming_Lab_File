#include <stdio.h>

int main()
{
    int a;
    printf("Enter  a Number \n");
    scanf("%d", &a);
    printf("Original Number : %d\n", a);
    int b = 0;
    while (a > 0)
    {
        int d = a % 10;
        b = (b * 10) + d;
        a = a / 10;
    }
    printf("Reversed Number : %d\n", b);
    return 0;
}
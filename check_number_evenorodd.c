#include <stdio.h>

int main()
{
    int a;
    printf("Enter a Number\n");
    scanf("%d", &a);
    // using bitwise & operator
    if (a & 1)
        printf("%d is an ODD Number\n", a);
    else
        printf("%d is an EVEN Number\n", a);
    // using conditional operator
    (a % 2 == 0) ? printf("%d is a EVEN Number\n", a) : printf("%d is an ODD Number\n", a);
    return 0;
}
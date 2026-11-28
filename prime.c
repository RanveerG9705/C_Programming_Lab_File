#include <stdio.h>

int main()
{
    int a;
    printf("Enter A Number \n");
    scanf("%d", &a);
    int f = 0, i = 1;
    while (i <= a)
    {
        if (a % i == 0)
            f++;
        i++;
    }
    if (f == 2)
        printf("%d is a Prime Number \n", a);
    else
        printf("%d is a Not Prime Number \n", a);
    return 0;
}
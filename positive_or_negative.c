#include <stdio.h>

int main()
{
    int a;
    printf("Enter Number to be checked \n");
    scanf("%d", &a);
    if (a == 0)
        printf("%d is 0 which is neither Positive nor Negative\n", a);
    if (a >= 0)
        printf("%d is a Postive Number\n", a);
    else
        printf("%d is a Negative Number\n", a);

    return 0;
}
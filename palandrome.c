#include <stdio.h>

int main()
{
    int a;
    printf("Enter a Number \n");
    scanf("%d", &a);
    int b = 0, k = a;
    while (a > 0)
    {
        int d = a % 10;
        b = (b * 10) + (d);
        a /= 10;
    }
    if (b == k)
        printf("%d is a Plandrome Number\n", k);
    else
        printf("%d is NOT a Plandrome Numebr\n", k);
    return 0;
}
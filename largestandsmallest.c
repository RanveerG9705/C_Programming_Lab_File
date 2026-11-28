#include <stdio.h>

int main()
{
    int a, b, c;
    printf("Enter First Number : \n");
    scanf("%d", &a);
    printf("Enter Second Number : \n");
    scanf("%d", &b);
    printf("Enter Third Number : \n");
    scanf("%d", &c);
    if (b > a)
    {
        int temp = a;
        a = b;
        b = temp;
    }
    if (c > a)
    {
        int temp = a;
        a = c;
        c = temp;
    }
    if (c > b)
    {
        int temp = b;
        b = c;
        c = temp;
    }

    printf("Greatest : %d\nMiddle : %d\nSmallest : %d\n", a, b, c);
    return 0;
}
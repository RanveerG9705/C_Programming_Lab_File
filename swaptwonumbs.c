#include <stdio.h>

int main()
{
    int a = 10;
    int b = 15;
    printf("Value of A before swap : %d\n", a);
    printf("Value of B before swap : %d\n", b);
    int temp = a;
    a = b;
    b = temp;
    printf("Value of A after swap : %d\n", a);
    printf("Value of B after swap : %d\n", b);
    return 0;
}
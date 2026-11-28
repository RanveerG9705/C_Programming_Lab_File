#include <stdio.h>

int main()
{
    int a = 15;
    int b = 10;
    printf("Value of A before swap : %d\n", a);
    printf("Value of B before swap : %d\n", b);
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;
    printf("Value of after A : %d\n", a);
    printf("Value of after B : %d\n", b);

    return 0;
}
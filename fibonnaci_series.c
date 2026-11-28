#include <stdio.h>

int main()
{
    int a = 0, b = 1;
    int n = 10;
    printf("%d\t", a);
    printf("%d\t", b);
    for (int i = 0; i < n; i++)
    {
        printf("%d\t", a + b);
        int temp = a;
        a = b;
        b += temp;
    }
    printf("\n");
    return 0;
}
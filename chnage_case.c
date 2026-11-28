#include <stdio.h>

int main()
{
    char ch;
    printf("Enter a Cahracter \n");
    scanf("%c", &ch);
    printf("Original Character : %c\n", ch);
    if (ch >= 'A' && ch <= 'Z')
        ch += 32;
    else if (ch >= 'a' && ch <= 'z')
        ch -= 32;
    else
    {
        printf("Not an Alphabet");
        return 0;
    }
    printf("Changed Character : %c\n", ch);
    return 0;
}
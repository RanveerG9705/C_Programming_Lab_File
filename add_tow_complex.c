
#include <stdio.h>

struct complex
{
    int real;
    int imaginary;
};

int main()
{
    struct complex c1, c2, sum;

    printf("Enter real and imaginary part of first complex number:\n");
    scanf("%d %d", &c1.real, &c1.imaginary);

    printf("Enter real and imaginary part of second complex number:\n");
    scanf("%d %d", &c2.real, &c2.imaginary);

    // Adding two complex numbers
    sum.real = c1.real + c2.real;
    sum.imaginary = c1.imaginary + c2.imaginary;

    printf("Sum of two complex numbers = %d + (%d)i\n",
           sum.real, sum.imaginary);

    return 0;
}

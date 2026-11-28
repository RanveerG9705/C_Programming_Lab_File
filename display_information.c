
#include <stdio.h>

struct student
{
    int roll_no;
    char name[50];
    int age;
    float marks;
};

int main()
{
    // Initializing structure
    struct student s1 = {101, "Ranveer", 21, 85.5};

    printf("Student Information\n");
    printf("-------------------------\n");

    printf("Roll Number : %d\n", s1.roll_no);
    printf("Name        : %s\n", s1.name);
    printf("Age         : %d\n", s1.age);
    printf("Marks       : %.2f\n", s1.marks);

    return 0;
}

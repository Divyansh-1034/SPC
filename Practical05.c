#include <stdio.h>

#define PI 3.14

int a = 100;

int main()
{
    int age = 18;
    float marks = 85.5;
    char grade = 'A';

    int no = 50;

    printf("Age = %d\n", age);
    printf("Marks = %.2f\n", marks);
    printf("Grade = %c\n", grade);
    printf("PI = %.2f\n", PI);
    printf("Global Variable = %d\n", a);
    printf("Local Variable = %d\n", no);

    return 0;
}

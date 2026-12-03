#include <stdio.h>

#define PI  3.14
#define Radius  10

int main()
{

    float area;
    area = PI*Radius*Radius;

    printf("The value of PI is: %.2f\n", PI);
    printf("Radius of circle is: %d\n", Radius);
    printf("The area of circle is: %.2f\n", area);

    return 0;
}
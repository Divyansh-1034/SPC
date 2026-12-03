#include <stdio.h>
int main()
{
    int a = 10, b = 25, c = 15, max;

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum number = %d\n", max);

    float x = 10.75;
    int y;
    char ch = 'A';

    y = (int)x;

    printf("\nType Casting:\n");
    printf("Float to Int = %d\n", y);
    printf("Char to Int = %d\n", (int)ch);
    printf("Int to Float = %.2f\n", (float)max);

    return 0;
}

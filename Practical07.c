#include <stdio.h>
int main()
{
    int a = 10;
    int n = 5;


    printf("ARITHMATIC OPERATOR\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    printf("RELATIONAL OPERATOR\n");
    printf("a > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a == b = %d\n", a == b);

    printf("LOGICAL OPERATOR\n");
    printf("a && b = %d\n", a && b);
    printf("a || b = %d\n", a || b);
    printf("!a = %d\n", !a);

    printf("INCREMENT-DECREMENT OPERATOR\n");
    printf("Increment = %d\n", ++b);
    printf("Decrement = %d\n", --b);

    printf("BITWISE OPERATOR\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    printf("ASSIGNMENT OPERATOR\n");
    a += 5;
    printf("a += 5 = %d\n", a);

    return 0;
}

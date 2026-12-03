#include <stdio.h>

int main()
{

    // FIRST 10 FIBUNACCI NUMBERS
    int a = 0, b = 1, c, i;

    for(i = 1; i <= 10; i++){
        printf("%d ", a);

        c = a + b;
        a = b;
        b = c;
    }

    // SUM OF EVEN NUMBER TILL N
    int n, i, sum = 0;

    printf("Enter N: ");
    scanf("%d", &n);

    for(i = 2; i <= n; i = i + 2)
    {
        sum = sum + i;
    }

    printf("Sum = %d", sum);

    return 0;
}

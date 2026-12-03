// FACTORIAL OF A NUMBER USING FUNCTION

#include <stdio.h>
int factorial(int n)
{
    int i, fact = 1;

    for(i = 1; i <= n; i++){
        fact = fact * i;
    }

    return fact;
}

int main()
{
    int n, result;

    printf("Enter a number: ");
    scanf("%d", &n);

    result = factorial(n);

    printf("Factorial = %d", result);

    return 0;
}


// CHECKING PRIME NUMBER USING FUNCTION 
#include <stdio.h>
int prime(int n)
{
    int i;

    if(n <= 1){
        return 0;
    }

    for(i = 2; i < n; i++){
        if(n % i == 0){
            return 0;
        }
    }

    return 1;
}

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(prime(n) == 1){
        printf("Prime Number");
    }
    else{
        printf("Not a Prime Number");
    }

    return 0;
}

// SWAPPING TWO NUMBER
#include <stdio.h>
void swap(int a, int b)
{
    int temp;

    temp = a;
    a = b;
    b = temp;

    printf("After swapping: a = %d, b = %d", a, b);
}

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    swap(a, b);

    return 0;
}


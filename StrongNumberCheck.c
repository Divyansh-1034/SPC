#include <stdio.h>
int factorial(int d)
{
    int fact = 1;
    for (int i = 1; i <= d; i++){
        fact = fact * i;
    }
    return fact;
}
int isStrong(int n)
{
    int original = n;
    int sum = 0;
    while (n > 0){
        int rem = n % 10;
        sum = sum + factorial(rem);
        n = n / 10;
    }
    if (sum == original){
        return 1;
    }
        return 0;
}
int main()
{
    int n;
    scanf("%d", &n);
    if (isStrong(n)){
        printf("Strong");
    }
    else{
        printf("Not Strong");
    }
    return 0;
}
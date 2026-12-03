#include <stdio.h>
#include <math.h>
int isArmstrong(int n)
{
    int original = n;
    int sum = 0;
    int digits = 0;
    int temp = n;
    while (temp > 0){
        digits++;
        temp = temp / 10;
    }
    temp = n;
    while (temp > 0){
        int rem = temp % 10;
        sum = sum + pow(rem, digits);
        temp = temp / 10;
    }
    if (sum == original){
        return 1;
    }  
        return 0;
}
int main()
{
    int a, b, count = 0;
    scanf("%d %d", &a, &b);
    for (int i = a; i <= b; i++){
        if (isArmstrong(i)){
            printf("%d ", i);
            count++;
        }
    }
    if (count == 0){
        printf("-1");
    }
    return 0;
}
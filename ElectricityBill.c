#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int e_charge;
    if(n <= 100){
        e_charge = n*5;
    }
    else if(n > 100 && n <= 200){
        e_charge = (100 * 5) + (( n - 100)*7);
    }
    else if(n > 200 && n <= 300){
        e_charge = (100 *5) + (100*7) + ((n - 200)*10);
    }
    else{
        e_charge = (100*5) + (100*7) + (100*10) + ((n-300)*12);
    }
    int t_charge = e_charge + 50;
    printf("Energy Charge = Rs %d\n", e_charge);
    printf("Total Bill = Rs %d", t_charge);
    return 0;
}
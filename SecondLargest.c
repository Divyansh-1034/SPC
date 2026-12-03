#include <stdio.h>
#include <limits.h>
int main()
{
    int n,a[100];
    int first=-100000,second=-100000;
    scanf("%d",&n);
    for (int i=0;i<n;i++){
        scanf("%d",&a[i]); 
    }
    for (int i=0;i<n;i++){
        if (a[i] > first){
          second = first;
            first=a[i];
        } 
     else if(a[i]>second && a[i]!=first) {
            second = a[i];
        }
    }
     if (second==-100000){
        printf("-1");
     }
    else{
        printf("%d",second);
    }
    return 0;
}
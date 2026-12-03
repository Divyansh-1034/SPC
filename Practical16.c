#include <stdio.h>
int main()
{

    // LEFT LOWER SOLID TRIANGLE
    int i, j;

    for(i = 1; i <= 6; i++){
        for(j = 1; j <= i; j++){
            printf("* ");
        }
        printf("\n");
    }

    // RIGHT LOWER SOLID TRIANGLE 
    int i, j, k;

    for(i = 1; i <= 6; i++){
        for(k = 1; k <= 6-i; k++){
            printf(" ");
        }
        for(j = 1; j <= i; j++){
            printf("* ");
        }

        printf("\n");
    }


    return 0;
}

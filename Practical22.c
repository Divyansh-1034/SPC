#include <stdio.h>
int main()
{
    int marks[100], n, i;
    int total = 0, highest, lowest;
    float average;

    printf("Enter number of students: ");
    scanf("%d", &n);

    printf("Enter marks of students:\n");

    for(i = 0; i < n; i++){
        scanf("%d", &marks[i]);
    }

    highest = marks[0];
    lowest = marks[0];

    for(i = 0; i < n; i++){
        total = total + marks[i];

        if(marks[i] > highest){
            highest = marks[i];
        }

        if(marks[i] < lowest){
            lowest = marks[i];
        }
    }

    average = (float)total / n;

    printf("Total Marks = %d\n", total);
    printf("Average Marks = %.2f\n", average);
    printf("Highest Marks = %d\n", highest);
    printf("Lowest Marks = %d\n", lowest);

    return 0;
}

// 2D ARRAY FOR MATRIC MULTIPLICATION
#include <stdio.h>
int main()
{
    int a[10][10], b[10][10], c[10][10];
    int r, col, i, j;

    printf("Enter number of rows: ");
    scanf("%d", &r);

    printf("Enter number of columns: ");
    scanf("%d", &col);

    printf("Enter elements of first matrix:\n");

    for(i = 0; i < r; i++){
        for(j = 0; j < col; j++){
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter elements of second matrix:\n");

    for(i = 0; i < r; i++){
        for(j = 0; j < col; j++){
            scanf("%d", &b[i][j]);
        }
    }

    for(i = 0; i < r; i++){
        for(j = 0; j < col; j++){
            c[i][j] = a[i][j] + b[i][j];
        }
    }

    printf("Sum of matrices:\n");

    for(i = 0; i < r; i++){
        for(j = 0; j < col; j++){
            printf("%d ", c[i][j]);
        }

        printf("\n");
    }

    return 0;
}
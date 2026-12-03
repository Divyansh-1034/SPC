#include <stdio.h>
int main()
{
    int problem_solved, time, penalities;
    scanf("%d %d %d", &problem_solved, &time, &penalities);
    if(problem_solved > 5 && problem_solved < 0){
        printf("Invalid");
    }
    else if(problem_solved == 5){
        if(time <= 90 && penalities == 0){
            printf("Direct finalist");
        }
        else{
            printf("Qualified");
        }
    }
    else if(problem_solved == 4){
        if(time <= 120 && penalities <= 2){
            printf("Qualified");
        }
        else{
            printf("Waitlisted");
        }
    }
    else if(problem_solved == 3){
        if(penalities == 0){
            printf("Waitlisted");
        }
        else{
            printf("Not qualified");
        }
    }
    else{
        printf("Not qualified");
    }
    return 0;
}
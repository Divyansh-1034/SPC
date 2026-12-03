Online Coding Contest Qualification
A college is selecting students for the next round of a coding contest. Write a C program that reads:

Problems solved: an integer from 0 to 5.
Total completion time: a positive integer in minutes.
Penalty count: a non-negative integer.
Apply the following rules:

Problems solved

Additional conditions

Result

5

Time ≤ 90 minutes and penalties = 0

Direct finalist

5

Any other valid time or penalty count

Qualified

4

Time ≤ 120 minutes and penalties ≤ 2

Qualified

4

Either condition fails

Waitlisted

3

Penalties = 0

Waitlisted

3

Penalties > 0

Not qualified

0–2

Any valid time and penalties

Not qualified

Print Invalid input if any value is outside its permitted range.

Sample input

Problems solved: 4

Completion time: 115

Penalties: 2

Expected output

Qualified

Boundary cases: Exactly 90 minutes, exactly 120 minutes, and exactly 2 penalties.c



SOLUTION:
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

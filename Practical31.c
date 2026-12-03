Armstrong Numbers in a Range
Problem Statement:

Write a function int isArmstrong(int n) that returns 1 if n is an Armstrong number and 0 otherwise. An Armstrong number equals the sum of its digits, each raised to the power of the number of digits. Using this function, print all Armstrong numbers between a and b, including a and b.

Input Format:

Two integers a and b separated by a space.

Output Format:

All Armstrong numbers in the range, separated by spaces. If there are none, print -1.

Constraints: 1 ≤ a ≤ b ≤ 10⁵

Sample Input:



100 500
Sample Output:



153 370 371 407
Explanation:

153 has 3 digits, and 1³ + 5³ + 3³ = 1 + 125 + 27 = 153, so it is an Armstrong number. The same check gives 370, 371 and 407. No other number between 100 and 500 passes.





Solution: 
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

#include <stdio.h>
int main()
{
    int n, num, result = 0;
    scanf("%d", &n);
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &num);
        result = result ^ num;
    }
    printf("%d", result);
    return 0;
}
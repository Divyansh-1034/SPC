#include <stdio.h>
int main()
{
    char ch;
    int n, choice;

    printf("1. Check Vowel or Consonant\n");
    printf("2. Check Positive, Negative or Zero\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            printf("Enter an alphabet: ");
            scanf(" %c", &ch);

            switch (ch)
            {
                case 'a':
                case 'e':
                case 'i':
                case 'o':
                case 'u':
                case 'A':
                case 'E':
                case 'I':
                case 'O':
                case 'U':
                    printf("It is a vowel");
                    break;

                default:
                    printf("It is a consonant");
            }
            break;

        case 2:
            printf("Enter a number: ");
            scanf("%d", &n);

            switch (n > 0 ? 1 : (n < 0 ? -1 : 0))
            {
                case 1:
                    printf("Number is positive");
                    break;

                case -1:
                    printf("Number is negative");
                    break;

                case 0:
                    printf("Number is zero");
                    break;
            }
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}
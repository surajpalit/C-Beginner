/*
BREAK:
1. Used to bring the program control out of the loop
2. The break Statement is used inside loops or switch statements.
3. For a nested loop or switch , it will only break for the coreesponding loop or switch.

CONTINUE:
1. Used to bring the program control to the next iteration of the loop.
2. The continue statement skips some code inside the loop and continues with the next iteration.
3. It is mainly used for a condition so that we can skip some lines of code for a particular condition.
*/
#include <stdio.h>
int main()
{
    int a, i, n, n1;
    printf("Enter 1 for break\n");
    printf("Enter 2 for continue\n");
    scanf("%d", &a);
    switch (a)
    {
    case 1:
        printf("\nEnter a number greater than 20:\n");
        scanf("%d", &n);
        for (i = 0; i < n; i++)
        {
            printf("Enter a number greater than the previous number to exit\n");
            scanf("%d", &n1);
            if (n1 > n)
            {
                break;
            }
        }

        break;
    case 2:
        printf("\nEnter your age:\n");
        scanf("%d", &n);
        for (i = 0; i < n; i++)
        {
            printf("Enter an age less than given age to print a line:\n");
            printf("Enter an age = 0 to exit loop:\n");
            scanf("%d", &n1);
            if (n1 == 0)
            {
                break;
            }

            if (n1 > n)
            {
                continue;
            }
            printf("If you don't want this line to be printed...enter an age greater than the entered age!\n");
        }
        break;
    default:
        break;
    }
    return 0;
}
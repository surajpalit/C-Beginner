/*
Advantages:                        Types of Loops:
Code reusability                   Do While Loop
Saves time                         While Loop
Traversing                         For Loop
*Do While loops executes at least once.
*For loops:
1. The espression represents the initialization of the loop variable.
2. We can initialize more than one variable in Expression 1.
3. Expression 1 is optional.
4. It can have more than one condition. Howerver,The loop will iterate until the 
   last condition becomes false. Other conditions will be treated as Statements. 
*/
#include <stdio.h>
int main()
{
    int a, n, i, j;
    printf("\n Press 1 for Do While Loop");
    printf("\n Press 2 for While Loop");
    printf("\n Press 3 for For Loop\n");
    scanf("%d", &a);
    switch (a)
    {
    case 1:
        i = 0;
        printf("\nEnter a Number:");
        scanf("%d", &n);
        do
        {
            printf("%d\n", i);
            i = i + 1;
        } while (i < n);
        break;
    case 2:
        i = 0;
        printf("\nEnter a Number:");
        scanf("%d", &n);
        while (i < n)
        {
            printf("%d\n", i);
            i = i + 1;
        }

        break;
    case 3:
        printf("\nEnter a Number:");
        scanf("%d", &n);
        for (i = 0, j = 0; i < n, j < n + 1; i++, j++)
        {
            printf("%d %d\n", i, j);
        }
        break;

    default:
        printf("\nInvalid Input");
        break;
    }

    return 0;
}
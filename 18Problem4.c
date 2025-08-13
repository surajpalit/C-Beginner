/*
Take input from the user and ask to choose
1 for Triangular star pattern
2 for Reverse triangular star pattern

*
**
*** . . . . . . . . .Triangular Star Pattern
****
*****
.
.
.
*****
****
***. . . . . . . . . Reverse Triangular Star Pattern
**
*

*/
#include <stdio.h>
int main()
{
    int s, n, i, j;
    printf("Enter 1 for Triangular Star.\n");
    printf("Enter 2 for Reverse Triangular Star.\n");
    scanf("%d", &s);
    switch (s)
    {
    case 1:
        printf("Enter the size of the Triangle:");
        scanf("%d", &n);
        printf("\n");
        for (i = 0; i < n; i++)
        {
            for (j = 0; j <= i; j++)
            {
                printf("*");
            }
            printf("\n");
        }

        break;
    case 2:
        printf("Enter the size of the Triangle:");
        scanf("%d", &n);
        printf("\n");
        for (i = n; i > 0; i--)
        {
            for (j = i; j > 0; j--)
            {
                printf("*");
            }
            printf("\n");
        }
        break;
    default:
        printf("Invalid Input!");
        break;
    }
    return 0;
}
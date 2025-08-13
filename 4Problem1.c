/*
Print a multiplication table of a number entered by the user in pretty form
Example-

Input-
Enter the number you want multiplication table of :
6

Output-
Table of 6:
6 x 1 =6
6 x 2 =12
.
.
.
.
6 x 10 =60

*/
#include <stdio.h>
int main()
{
    int n, i, range;
    printf("Enter the number you want multiplication table of :");
    scanf("%d", &n);
    printf("Enter the range you want multiplication table of :");
    scanf("%d", &range);
    printf("Multiplication table of %d is as follows:\n", n);
    for (i = 0; i <= range; i++)
    {
        printf("%d X %d = %d\n", n, i, n * i);
    }
    return 0;
}

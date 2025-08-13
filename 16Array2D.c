#include <stdio.h>
int main()
{
    int i,j;
    int marks[2][4]={{34,32,65,64},{23,35,76,67}};
    for ( i = 0; i < 2; i++)
    {
        for ( j = 0; j < 4; j++)
        {
            printf("%d ",marks[i][j]);
        }
        printf("\n");
    }
    return 0;
}
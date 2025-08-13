/*
Rules for switch:
1. Switch expression: int or char.
2. Case value must be an integer or a character.
3. Case must come inside switch.
4. Break is not a must.
*/
#include<stdio.h>
int main()
{
    int a;
    printf("\nEnter the case:");
    scanf("%d",&a);
    switch(a)
    {
        case 1:
        printf("\nValue is 1");
        break;
        case 2:
        printf("\nValue is 2");
        break;
        case 3:
        printf("\nValue is 3");
        break;
        case 4:
        printf("\nValue is 4");
        break;
        default:
        printf("\nNothing matched");
    }


    return 0;
}

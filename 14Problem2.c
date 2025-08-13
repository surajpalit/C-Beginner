/*
kms to miles
inches to foot
cms to inches
pound to kgs
inches to meters
as per user input(using switch and do while)
*/
#include <stdio.h>
int main()
{
    int a;
    float n, c;
    do
    {
        printf("\n  CONVERSIONS\n");
        printf("---------------");
        printf("\n1. Kms to Miles\n");
        printf("2. Inches to Foot\n");
        printf("3. Cms. to Inches\n");
        printf("4. Pound to Kgs\n");
        printf("5. Inches to meters\n");
        printf("Press 0 to exit.\n");
        scanf("%d", &a);
        switch (a)
        {
        case 0:
            break;
        case 1:
            printf("\nEnter units in Kms:  ");
            scanf("%f", &n);
            c = n / 1.6;
            printf("\nThe equivalent in Miles = %f\n", c);
            break;
        case 2:
            printf("\nEnter units in Inches:  ");
            scanf("%f", &n);
            c = n / 12.0;
            printf("\nThe equivalent in Foot = %f\n", c);
            break;
        case 3:
            printf("\nEnter units in Cms:  ");
            scanf("%f", &n);
            c = n / 2.54;
            printf("\nThe equivalent in Inches = %f\n", c);
            break;
        case 4:
            printf("\nEnter units in Pounds:  ");
            scanf("%f", &n);
            c = n / 2.205;
            printf("\nThe equivalent in Kgs = %f\n", c);
            break;
        case 5:
            printf("\nEnter units in Inches:  ");
            scanf("%f", &n);
            c = n / 39.37;
            printf("\nThe equivalent in Meters = %f\n", c);
            break;
        default:
            printf("Invalid Input!\n");
            break;
        }
    } while (a != 0);

    return 0;
}

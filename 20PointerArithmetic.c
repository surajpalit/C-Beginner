/*
 *  There are four arithmetic operators that can be used on pointers.
 *   ++
 *   --
 *   +
 *   -

Arrays and Pointers:
Let arr[10] be an array,
however, arr,    by itself, without any index subscripting can be assigned to an integer pointer.
Therefore, arr = &arr[0]==ptr
 */
#include <stdio.h>
int main()
{
    int s;char a;
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8};
    printf("Enter 1 for pointer\n");
    printf("Enter 2 for array pointer\n");
    scanf("%d", &s);
    switch (s)
    {
    case 1:
        a='34';
        char *ptra = &a;
        printf("%d \n", ptra);
        ptra++;
        printf("%d \n", ptra);
        ptra--;
        printf("%d \n", ptra);
        printf("%d\n", ptra + 3);
        break;
    case 2:
        //int arr[] = {1, 2, 3, 4, 5, 6, 7, 8};
        printf("Value at position 3 of the array is %d\n", arr[3]);
        printf("The address of first element of the array is %d\n", &arr[0]);
        printf("The address of first element of the array is %d\n", arr);
        printf("The address of second element of the array is %d\n", &arr[1]);
        printf("The address of second element of the array is %d\n", arr + 1);

        printf("The value at address of first element of the array is %d\n", *(&arr[0]));
        printf("The value at address of first element of the array is %d\n", *(arr));
        printf("The value at address of second element of the array is %d\n", *(&arr[1]));
        printf("The value at address of second element of the array is %d\n", *(arr + 1));

        break;
    default:
        break;
    }
    return 0;
}

/*
* Functions are used to divide a large C program into smaller pieces.
* A function can be called multiple times to provide reusability and modularity to the C program.
* Also called procedure or subroutine.

Advantages:
* We can avoid rewriting same logic.
* We can devide work among programmers using functions.
* We can easily debug a program using functions.

* A function is declared to tell a computer about its existence.
* A function is desired to get some task done.
* A function is called in order to be used.

* Library functions - Functions included in C header files.
* User Defined functions - Functions created by  C programmer to
                           reduce complexity of a program.

FUNCTION CODE EXAMPLES-
* 1. Without arguments and without return Value.
* 2. Without arguments and with return Value.
* 3. With arguments and without return Value.
* 4. With arguments and with return Value.
*/
#include <stdio.h>
void add()
{
    int a, b, c;
    printf("Enter the value of a:");
    scanf("%d", &a);
    printf("Enter the value of b:");
    scanf("%d", &b);
    c = a + b;
    printf("\nThe sum is %d\n", c);
}
int takenumber()
{
    int i;
    printf("\nEnter a number:\n");
    scanf("%d", &i);
    return i;
}
void printstar(int n) // Case 3
{
    for (int i = 0; i < n; i++)
    {
        printf("%c  ", '*');
    }
}
int sum(int a, int b) // Case 4
{
    return a + b;
}
int main()
{
    int a, b, c, d, n, size;
    printf("Case 1: Without arguments and without return Value.\n");
    printf("Case 2: Without arguments and with return Value.\n");
    printf("Case 3: With arguments and without return Value.\n");
    printf("Case 4: With arguments and with return Value.\n");
    printf("Enter your Case:");
    scanf("%d", &n);
    printf("\n");
    switch (n)
    {
    case 1:
        add();
        break;
    case 2:
        d = takenumber();
        printf("The number entered is %d", d);
        break;
    case 3:
        printf("Enter the number of stars to be printed:");
        scanf("%d", &size);
        printstar(size);
        break;
    case 4:
        printf("Enter the value of a:");
        scanf("%d", &a);
        printf("Enter the value of b:");
        scanf("%d", &b);
        // c = sum(a, b);
        printf("\nThe sum is %d\n", sum(a, b) /*c*/);
        break;

    default:
        printf("Invalid Input!");
        break;
    }
    return 0;
}
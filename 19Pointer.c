/*
WHAT IS POINTER?
*  Variable which stores the address of another variable.
*  Can be type int,char,array,function, or any other pointer.
*  Size depends on the architecture. eg- 2 bytes for 32 bit.
*  Pointer in C programming language can be declared using *(asterisk symbol).

*  Syntax ->  int *ptr=&var;        ptr,var= variables.
*  The address of operater '&'returns the address of variable.
*  '*'is the dereference operator(also called indirection operator) used to get the value at a given address.

NULL POINTER
*  A pointer that is not assigned any value but NULL is known as the NULL pointer.
*  In computer programming, a null pointer is a pointer that doesnot point to any object or function.
*  We can use it to initialize a pointer variable when that pointer variable isn't assigned any valid memory address yet.
*  int *ptr = NULL;

USES OF POINTERS
*  Dynamic memory allocation.
*  Arrays,Fuctions, and Structures.
*  Return multiple values from a function.
*  Pointer reduces the code and improves the performance.
*/
#include <stdio.h>
int main()
{
    printf("Let's learn about pointers\n");
    int a = 76;
    int *ptra = &a;
    int *ptr2 = NULL; // Null Pointer.
    printf("The value of a is: %d \n", a);
    printf("The value of a is: %d \n", *ptra);
    printf("The address of a is: %p\n", ptra);
    printf("The address of pointer to a is: %p \n", &ptra); // pointer to pointer
    printf("The address of some garbage is: %p \n", ptr2);  // null pointer
    return 0;
}

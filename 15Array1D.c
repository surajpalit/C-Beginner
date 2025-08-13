/*
* An array is a collection of data items of the same type.
* Items are stored at contigous memory locations.
* It can also store the collection of derived data types, such as pointers, structures,etc.
* A one-dimensional array is like a list.
* A two-dimensional array is like a table.
* The C language places no limits on the number of dimensions in an array.
* Some texts refer to one-dimensional arrays as vectors, two-dimensional arrays
   as matrices, and use the general term arrays when the number of dimensions is unspecified or unimportant.

   WHY ARRAYS?
* Code that use arrays is sometimes more organized and readable.
* If you were to store the marks in a test of 56 students, creating 56 variables will make program look cluttered and messy.
* Solution to this is arrays.
* We can create arrays of integers and store the consecutive marks corresponding to the roll number in the array.

 ADVANTAGES
* It is used to represent multiple data items of same type by using only single name.
* Accessing an item in a given array is very fast!
* 2 Dimensional arrays makes it easy in mathematical applications as its used to represent a matrix.

DISADVANTAGES
Pooer time complexity of insertion and deletion operation.
Wastageof memory since arrays are fixed in size.
If there is enough space present in the memory but not in contigous form, you will not be able to initialize your array.
It is not possible to increase the size of the array, once you have declared the array.

 PROPERTIES
* Data in an array is stored in contigous memory locations.
* Each element of an array is of same size.
* Any element of the array with given index can be accessed very quickly by using its address which can be
  calculated using the base address and the index.

*/
#include <stdio.h>
int main()
{
    int i;
    int marks[4];
    /*
    marks[0]=34;     type 1
    marks[1]=64;
    marks[2]=44;
    marks[3]=94;
    int marks[]= {4,7,3,7,2};    type 2
    printf("Marks of student 1 is %d\n",marks[0]);*/

    for (i = 0; i < 4; i++)
    {
        printf("Enter the Value of %d elements of the array\n", i);
        scanf("%d", &marks[i]);
    }

    for (i = 0; i < 4; i++)
    {
        printf("The Value of %d elements of the array is %d\n", i, marks[i]);
    }
    return 0;
}

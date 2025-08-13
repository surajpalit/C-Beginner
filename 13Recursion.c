/*
WHAT IS RECURSION?-
* Recursive functions or Recursion is the process when a function
  calls a copy of itself to work on a smaller problem.
* Any function which calls itself is called recursive function.
* This makes the life of programmer easy by dividing a given problem into easier.
* A termination condition is imposed on such functions to stop
  them executing copies of themselves forever.

  WHY RECURSION?-
* Any problem that can be solved recursively, can also be solved iteratively.
* However , some problems are best suited to be solved using recursion.
* eg- Tower of Hanoi, Fibonacci series, Factorial finding.etc..

*/
#include <stdio.h>
int fact(int n)
{
    if (n == 1 || n == 0)
        return 1;
    else
        return n * fact(n - 1);
}
int main()
{
    int n;
    printf("Enter the number you want the factorial of:\n");
    scanf("%d", &n);
    printf("The factorial of %d is %d\n", n, fact(n));
    return 0;
}

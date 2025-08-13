/*
Print Fibonacci series using Recursive method and iterative method and compare there time to execute.
eg- 0,1,1,2,3,5,8,13....

*******Conclusion at the end of the program********
*/
#include <stdio.h>
int fib(int n)
{
    if (n == 1 || n == 2)
        return n - 1;
    else
        return fib(n - 1) + fib(n - 2);
}
void fib1(int n)
{
    int a = 0, b = 1;
    for (int i = 0; i < n; i++)
    {
        printf("%d  ", a);
        b = a + b;
        a = b - a;
    }
    }
int main()
{
    int s, n,i;
    printf("Enter 1 for Fibonacci using Recursion\n");
    printf("Enter 2 for Fibonacci using Iteration\n");
    scanf("%d", &s);
    switch (s)
    {
    case 1:
        printf("Enter the value of n:");
        scanf("%d", &n);
        printf("\nThe Fibonacci Series is:\n");
        for (i = 1; i <= n; i++)
        {
            printf("%d  ", fib(i));
        }
        printf("\n");
        //fib1(n);           to print both.
        break;
    case 2:
        printf("Enter the value of n:");
        scanf("%d", &n);
        printf("\nThe Fibonacci Series is:\n");
        fib1(n);
        break;
    default:
        break;
    }
    return 0;
}

/*
CONCLUSION
* Recursions is a good approach when it comes to problem solving.
* However, programmer need to evaluate the need and impact of using recursive/iterative approach while solving a particular problem.
* In case of fractional calculation, recurison saved a lot of lines of code.
* However in case of Fibonacci series, recursion resulted in some extra unnecessary fuction calls which was an extra Overhead!
* Running time Fibonacci series grows exponentially with input in case of recursive approach.* 
*/
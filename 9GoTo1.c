/*
1. Also called jump statement in C.
2. Used to transfer pragram control to a predefined label.
3. It's use is avoided since it causes confusion for the fellow programmers in understanding the code.
4. GoTo Statement is preferable when we need to break multilple loops using a single statement at the same time.
*/
#include <stdio.h>
int main()
{
    label:
        printf("We are inside Label\n");
        goto end;
        printf("Hello World\n");
        goto label;
    end:
        printf("We are at End\n");
    return 0;
}
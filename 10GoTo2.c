#include <stdio.h>
int main()
{
    int i, j, n;
    for (i = 0; i < 10; i++)
    {
        printf("%d", i);
        for (j = 0; j < 10; j++)
        {
            printf("Enter the number , Enter 0 to exit\n");
            scanf("%d", &n);
            if (n == 0)
                goto end;
        }
    }
end:
    return 0;
}
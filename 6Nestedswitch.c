    #include<stdio.h>
    int main()
    {
        int age,marks;
        printf("\nEnter your age:");
        scanf("%d",&age);
        switch (age)
        {
        case 3:
            printf("\nEnter your marks:");
            scanf("%d",&marks);
            printf("\nThe age is 3");
                switch (marks)
                {
                case 45:
                    printf("\nYour marks is 45");
                    break;
                
                default:
                    printf("\nYour marks is not 45");
                    }
                break;
        case 13:
            printf("\nThe age is 13");
            break;
            case 23:
            printf("\nThe age is 23");
            break;
        default:
            printf("\nAge is not 3,13 or 23");
        }
        return 0;
    }

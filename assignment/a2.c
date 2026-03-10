#include<stdio.h>
int main()
{
    int n,start,day;
    printf("Enter the date of 'n: " );
    scanf("%d",&n);
    if(n>=1 && n<=365)
    {
        
        printf("Chooese First Day:\n1. Sunday\n2. Monday\n3. Tuesday\n4. Wednesday\n5. Thursday\n6. Friday\n7. Saturday\nEnter the option to set the first day: ");
        scanf("%d",&start);
        
        day=((start+n)-1)%7;
        switch (day)
        {
        case 1:
            {
                printf("The day is Sunday\n");
            }
            break;
        case 2:
            {
                printf("The day is Monday\n");
            }
            break;
        case 3:
            {
                printf("The day is Tuesday\n");
            }
            break;
        case 4:
            {
                printf("The day is Wednesday\n");
            }
            break;
        case 5:
            {
                printf("The day is Thursday\n");
            }
            break;
        case 6:
            {
                printf("The day is Friday\n");
            }
            break;
        case 0:
            {
                printf("The day is Saturday\n");
            }
            break;
        
        default:
        {
            printf("Invalid day\n");
        }
            break;
        }
    }
    else
    {
        printf("Invalid day\n");
    }
}
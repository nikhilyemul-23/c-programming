#include<stdio.h>
int main()
{
    int num;
    do
    {

        label: printf("Enter the number: ");
        scanf("%d",&num);
        if(num>0)
        {
            printf("You entered: %d\n",num);
            return 0;
        }
        else
        {
            goto label;
        }
    } while (num>0);
    
}
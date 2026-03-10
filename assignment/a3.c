/*#include<stdio.h>
int main()
{
    int num,current=1,previous=0,next;
    printf("Enter a number: ");
    scanf("%d",&num);
    if(num>0)
    {
        for(int i=0;i<=num;i++)
        {
            next=previous+current;
            previous=current;
            
        }
        printf("%d",next);
    }
    else
    {
        printf("Invalid input\n");
    }
}
*/
#include<stdio.h>
int main()
{
    int sum, num, c=0;
    printf("Enter the value of num: ");
    scanf("%d", &num);
    for (sum=1; sum<=num; sum+=c)
    {
        sum=sum+c;
        c=sum;
        printf("%d\n", sum);
    }
}




#include<stdio.h>
int main()
{
    int size,num,i;
    printf("Enter the size of array: ");
    scanf("%d",&size);

    int arr[size],flag=0;
    printf("Enter the elements of array: ");
    for(int i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Number: ");
    scanf("%d",&num);
    for(int i=0;i<size;i++)
    {
        if(num==arr[i])
        {
            printf("%d\n",i);
            flag=0;
            break;
        }
        else
        {
            flag=1;
        }
    }
    if(flag==1)
    {
        printf("-1\n");
    }
   
}
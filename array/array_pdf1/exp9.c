#include<stdio.h>
int main()
{
    int size,sum=0;
    float avg;
    printf("Enter the size of array: ");
    scanf("%d",&size);

    int arr[size];
    printf("Enter the elements of array: ");
    for(int i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<size;i++)
    {
        sum=sum+arr[i];
    }
    avg=sum/size;
    printf("%f\n",avg);
    
}
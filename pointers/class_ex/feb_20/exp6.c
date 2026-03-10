//find max array using recursive funtion
#include<stdio.h>
void prt(int arr[],int max, int index, int size)
{
    if(index==5)
    {
        printf("Max num is %d\n",max);
        return;
    }
    if(arr[index]>max)
    {
        max=arr[index];
    }
    prt(arr,max,index+1,size);
}
int main()
{
    int arr[5]={5, 6, 7, 1, 5};
    prt(arr,arr[0],0,5);
}
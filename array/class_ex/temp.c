/*#include<stdio.h>
int main()
{
    int size;
    scanf("%d",&size);
    int arr[size];
    printf("%zu\n",sizeof(arr));
}*/

/*#include<stdio.h>
int main()
{
    int arr[4]={1,-3,4,10};
    printf("%d %d\n",arr[1],arr[3]);
}*/

/*#include<stdio.h>
int main()
{
    int arr[4]={1,-3,4,10};
    for(int i=0;i<=2;i++)
    {
        printf("%d \n",arr[i]);
    }
}*/

/*#include<stdio.h>
int main()
{
    int arr[]={1,4,2,3,5};
    printf("%p ",arr);
    printf("%p",&arr[0]);
}*/

/*#include<stdio.h>
int main()
{
    int arr[]={1,2,5,6,9};
    for(int i=0;i<5;i++)
    {
        printf("%p ",&arr[i]);
        printf("%u \n",&arr[i]);
    }
}*/

#include<stdio.h>
int main()
{
    int marks[5];
    printf("Enter the marks: ");
    for(int i=0;i<=4;i++)
    {
        scanf("%d",&marks[i]);

    }
    for(int i=0;i<=4;i++)
    {
        printf("%d\n",marks[3]);
    }
}

/*
#include<stdio.h>
int main()
{
    int size,key;
    printf("Enter the size of array: ");
    scanf("%d",&size);
    int arr[size];
    printf("Enter the elements of array: ");
    for(int i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }

}
*/
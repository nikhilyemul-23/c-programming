/*#include<stdio.h>
int main()
{
    //size
    int size;
    printf("Enter the size of array: ");
    scanf("%d",&size);

    //declare the array
    int arr[size];

    //taking the input from the user 
    for(int i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<size;i++)
    {
        printf("%d\n",arr[i]);
    }

}*/





//6WAP o find the difference between largest and smallest num i/p 2 4 5 6 op=6
//7WAP to print the prime numbers from an array
//8WAP to reverse a array ip= 4 6 2 3 op= 3 2 6 4
//9WAP to to remove duplicates in an array
//10WAP to dinf the number with max freq ip=1 2 3 3 4 4 4 8 8 op= largest frequent no is 4 repeated 3 times
//11WAP to check the arrays are equal or not 
//12WAP to check the array is palindrome or not.

#include<stdio.h>
int main()
{
    int size;
    printf("Enter the size of array: ");
    scanf("%d",&size);

    int arr[size];
    for(int i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
        if(arr[i]%2==0)
        {
            printf("%d\n",arr[i]);
        }
    }

}
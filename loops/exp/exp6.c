/*
Display All Factors of a Number
Problem Statement:
Display all factors of a number using a while loop. (Input: 12)
Expected Output:
Factors: 1 2 3 4 6 12
*/
#include<stdio.h>
int main()
{
    int num,i=1;
    printf("Enter the number: ");
    scanf("%d",&num);
    printf("Factors: ");
    while(i>=num)
    {
        if(num%2==0)
        {
            printf("%d",num);
        }
        i++;
    }
    printf("\n");
}
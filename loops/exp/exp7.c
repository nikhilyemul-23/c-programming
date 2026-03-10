/*Count the Frequency of a Digit in a Number
Problem Statement:
Count how many times a digit appears in a number. (Input: number = 122334, digit = 3)
Expected Output:
Digit 3 appears 2 times*/

#include<stdio.h>
int main()
{
    int num,digit,count=0,res=0;
    printf("Enter the number: ");
    scanf("%d",&num);
    printf("Enter digit: ");
    scanf("%d",&digit);
    while(num!=0)
    {
        res=num%10;
        if(res==digit)
        {
            count++;
        }
        num=num/10;
    }
    printf("Digit %d appears %d times\n",digit,count);
    return 0;
}
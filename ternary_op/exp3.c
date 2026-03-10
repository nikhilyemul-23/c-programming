/*Example 3 : WAPtocheck if Number Lies Within a Range 0 to 10
Input: 5
Ouput: within the range
Input: 11
Output : out of the range*/


#include<stdio.h>
int main()
{
    int num;
    printf("Enter the number: ");
    scanf("%d",&num);
    (num>=1 && num<=10)?printf("within the range\n"):printf("out of range\n");
}
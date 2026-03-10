#include<stdio.h>
void sq_num (int num)
{
    printf("square of number is: %d\n",num*num);
}
int main()
{
    int num;
    printf("Enter the number: ");
    scanf("%d",&num);
    sq_num(num);
}
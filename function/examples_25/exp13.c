//WAF to check num is -ve, +ve or zero
#include<stdio.h>
void check_pos_neg (int num)
{
    if(num==0)
    {
        printf("%d is zero\n",num);
    }
    else if(num > 0)
    {
        printf("%d is positive\n",num);
    }
    else
    {
        printf("%d is negative\n",num);
    }
}
int main()
{
    int num;
    printf("Enter the number: ");
    scanf("%d",&num);
    check_pos_neg(num);

}
//Wap to take square &cube of no in a single funciton and op in main func
#include<stdio.h>
void sq_cube(int *ptr,int *temp)
{
   
    *ptr= *ptr * *ptr;
    *temp = *temp * *temp * *temp;

}
int main()
{
    int num,num2;
    printf("Enter the number: ");
    scanf("%d",&num);
    num2=num;
    sq_cube(&num,&num2);
    printf("square is %d\ncube is %d\n",num,num2);
}
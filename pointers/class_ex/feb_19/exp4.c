#include<stdio.h>
int math(int *a, int *b)
{
    int temp = *a;
    *a= *a + *b;
    *b= temp - *b;
}
int main()
{
    int a=5,b=3;
    math(&a,&b);
    printf("%d %d\n",a,b);
}
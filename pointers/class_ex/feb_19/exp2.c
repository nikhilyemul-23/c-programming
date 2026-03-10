/*#include<stdio.h>
int update(int a)
{
    return a+1;
}
int main()
{
    int a=45;
    printf("%d",a);
    a=update(a);
    printf("%d",a);
}*/

#include<stdio.h>
int update(int a, int b)
{
    a=a+1;
    b=b+1;
    return a,b;
}
int main()
{
    int a=45,b=10;
    printf("%d %d\n",a,b);
    a,b=update(a,b);
    printf("%d %d\n",a,b);
}
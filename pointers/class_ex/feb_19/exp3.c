#include<stdio.h>
int update(int *a)
{
    *a+=1;
}
int main()
{
    int a=45;
    printf("%d\n",a);
    update(&a);
    printf("%d\n",a);
}


/*#include<stdio.h>
int update(int *a, int *b)
{
    *a=*a+1;
    *b=*b+1;
}
int main()
{
    int a=45,b=10;
    printf("%d %d\n",a,b);
    update(&a,&b);
    printf("%d %d\n",a,b);
}*/
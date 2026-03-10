/*#include<stdio.h>
int main()
{
    int a;
    {
        printf("enter is a\n");
        scanf("%d",&a);
        if(a>0)
        {
            {
                if(a)
            }
            printf("it is even:%d",a);
        }
        else
        {
            printf("it is odd:%d",a);
        }

    }
    return 0;
}*/


// wap nested ifelse
/*
#include<stdio.h>
int main()
{
    int num;
    printf("enter the num:\n");
    scanf("%d", &num);
    if(num>0)
    {
        if(num%2 ==0)
        {
            printf("num:%d is pos even",num);
        }
        else
        {
            printf("num:%d is pos odd",num);
        }
        else if(num<0)
        
        {
            if(num52 ==0)
            {
                printf("num%d is neg")
            }
            
        }
    }
}*/

//largest between 3 nos using nestedif

#include<stdio.h>
int main()
{
    int a,b,c;
    printf("enter the a and b and c:\n");
    scanf("%d%d%d",&a,&b,&c);
    if(a>b)
    {
        if(a>c)
        {
            printf("a %d largest",a);
        }
        else
        {
            printf("c %d largest",c);
        }
    
    }
    else
    {
        if(b>c)
        {
            printf("b %d largest",b);
            
        
        }
        else
        {
            printf("c %d largest", c);
        }
    }
    
}
#if 1
#include<stdio.h>
int main()
{
	int num=5,ret1,ret2;
	ret1 = scanf("%d",&num);
	ret2 = printf("%d ",num);
	printf("%d %d %d ",num, ret1, ret2);
}
#endif

#if 0
/*
    Name: Nikhil Yemul
    Start Date: 09/03/2026
    Complition Date: 09/03/2026
    Registration No. : 25048_080
*/
#include <stdio.h>
#include<string.h>
int my_atoi(const char str[])
{
    int digit = 0, num = 0;
    for(int i = 0; str[i] != '\0'; i++)
    {
        if((str[0] >= 'a' && str[0] <= 'z') || (str[0] == '+' && str[1] == '-') ||(str[0] == '*') || (str[0] == '+' && str[1] == '+') || (str[0] == '-' && str[1] == '-'))
        {
            return 0;
        }
        else
        {
            for(int j = 0; str[j] != '\0'; j++)
            {
                if((str[j] == '+' || str[j] == '-') || (str[j] >= 'a' && str[j] <= 'z'))
                {
                    continue;
                }
                digit = str[j] - '0';
                num = num * 10 + digit;
            }
           if(str[0] == '-')
           {
               return -(num);
           }
           else
           {
               return num;
           }
            
        }
        
    }
}
int main()
{
    char str[20];
    
    //printf("Enter a numeric string : ");
    scanf("%s", str);
    my_atoi(str);
    printf("String to integer is %d\n", my_atoi(str));
}
#endif


#if 0
#include<stdio.h>
void fun(int num, char str[])
{
	int digit = 0, res = 0;
	while(num != 0)
	{
		digit = num % 10;
		res = res * 10 + digit;
		num = num / 10;

	}
}
#endif
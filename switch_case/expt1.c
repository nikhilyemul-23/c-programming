/*Example 1 :
Customer Feedback System:
0. Really disappointed
1. Not great, could be better.
2. It was okay, nothing special.
3. Pretty good! I liked it
4. Absolutely amazing! Loved it!*/

#include<stdio.h>
int main ()
{
    int n;
    printf("Customer Feedback System:\n0. Really disappointed\n1. Not great, could be better.\n2. It was okay, nothing special.\n3. Pretty good! I liked it\n4. Absolutely amazing! Loved it! ");
    scanf(" %d",&n);
    switch (n)
    {
    case 0:
        {
            printf("Really disappointed\n");
        }
        break;
    case 1:
        {
            printf("Not great, could be better.\n");
        }
    case 2:
        {
            printf("It was okay, nothing special.\n");
        }
    case 3:
        {
            printf("Pretty good! I liked it.\n");
        }
    case 4:
        {
            printf("Absolutely amazing! Loved it!\n");
        }
    break;
    
    default:
        printf("Invalid feedback option\n");
        break;
    }
}
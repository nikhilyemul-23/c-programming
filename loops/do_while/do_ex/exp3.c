#include<stdio.h>
int main()
{
    int password=1234,pass;
    do
    {
        printf("Enter the password: ");
        scanf("%d",&pass);
        if(pass==password)
        {
            printf("Access granted\n");
        }
        else
        {
            printf("Incorrect passoword. Try again\n");
        }
    } while (password!=pass);
    
}
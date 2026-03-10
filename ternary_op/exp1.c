/*#include<stdio.h>
int main()
{
    int num1,num2;
    printf("Enter the number: ");
    scanf("%d%d",&num1,&num2);
    (num1<num2)?printf("%d is smallest\n",num1) : printf("%d is smallest\n",num2);
}*/

#include<stdio.h>
int main()
{
    char ch;
    printf("Enter the character: ");
    scanf(" %c",&ch);

    (ch>='A' && ch<='Z')?printf("The character is uppercase\n") : (ch>='a' && ch<='z')?printf("The character is lowercase\n"):printf("Invalid\n");
}
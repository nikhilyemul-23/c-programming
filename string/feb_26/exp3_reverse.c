#include<stdio.h>
#include<string.h>

void reverse(char str[], int start, int end)
{
    while(start<end)
    {
        char temp= str[start];
        str[start] = str[start];
        str[end]=temp;
        start++;
        end--;
    }
}
int main()
{
    int start = 0;
    char str[]="Hello world how are you";
    for(int i = 0; str[i] != 0; i++)
    {
        
    }
}
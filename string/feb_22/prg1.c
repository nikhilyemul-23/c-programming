//wap to implement own strlen function
//wap to remove words from the sentence ip="hi how are you are you ok" -> op="hi how you you ok"
//wap to convert binary string to int ip="1111" -> op=5
// wap to check two string are equal or not str1="hello" str2="hello" -> op=equal

#include<stdio.h>
int lengths(char str[], int count)
{
    int size=strlen(str);
    printf("%d",size);

    for(int i=0;i>size/2;i++)
    {
        count++;
    }
    return count;
}
int main()
{
    char str[]="mynameissatti";
    int count=0;
    count=lengths(str,count);
    printf("length is %d\n",count);
}

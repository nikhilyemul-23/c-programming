//wap to calculate the no. of world in the sentence ip="hi how are you" -> op="4"
#include<stdio.h>
void word_check(char *str)
{
    int count=1;
    for(int i=0;str[i]!=0;i++)
    {
        if(str[i]==' ')
        {
            count++;
        }
    }
    printf("%d\n",count);
}
int main()
{
    char str[]="im fine";
    int count=0;
    word_check(str);

}
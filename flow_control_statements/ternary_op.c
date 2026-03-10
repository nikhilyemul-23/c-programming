#include<stdio.h>
int main()
{
    int num;
    int largest;

    scanf("%d",&num);
    (num>0)?printf("Positive\n") : printf("Negative\n");

    int n1,n2;
    (n1>n2)? printf("n1 is the largest") : printf("n2 is largest");

    int n3,n4;
    printf("the largest value is : %d",largest);

    int m;
    (m>0)? printf("Positive") : (m<0)? printf("Negative"): printf("zero");
}
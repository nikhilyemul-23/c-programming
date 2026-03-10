/*#include<stdio.h>
int main()
{
    int n;
    printf("enter the value of n");
    scanf("%d",&n);
    if(n == 0)
    {
        printf("the num is zero %d\n",n);
    }
    else if(n%2 ==0 )
    {
        printf("%d num is even",n);

    }
    else
    {
        printf("%d num is odd",n);
    }
    return 0;
}*/
/*
#include<stdio.h>
int main()
{
    int a;
    {
    
        printf("enter is a\n");
        scanf(" %d",&a);
        if(a>=0 && a<=30)
        {
            printf("fail marks:%d",a);
        }
        else if(a>=31 && a<=50)
        {
            printf("grade c :%d",a);
        }
        else if(a>=51 && a<=70)
        {
            printf("grade b:%d",a);
        
        }
        else if(a>71 && a<=100)
        {
            printf("grade a:%d",a);
        }


    }
    return 0;
}*/
/*
WAP on discont amt is greater than 5k give 20%dis 
if amt is greater than 3k give 15%dis 
if amt is mmore than 2k give %dis and 
if amt is 1k give*/
/*
#include<stdio.h>
int main()
{
    float amt;

    {
    
        printf("enter is amt\n");
        scanf(" %f",&amt);
        if(amt >= 5000)
        {
            printf("you got 20per discount amt%f",amt=(amt-(amt*0.20)));
        }
        else if(amt >= 3000)
        {
            printf("you got 15per discount amt%f",amt=(amt-(amt*0.15)));
        }
        else if(amt >2000)
        {
            printf("you got 10per discount amt%f",amt=(amt-(amt*0.20)));
        }
        else
        {
            printf("amt%f",amt);
        }

    }
    return 0;
}*/

//WAP to find the prgm largest num between 3 num
/*
#include<stdio.h>
int main()
{
    int a,b,c;
    {
        printf("enter is a and b &c:\n");
        scanf("%d%d%d",&a,&b,&c);
        if(a>b && a>c)
        {
            printf("a:%d largest:",a);
        }
        else if(a<b && b>c)
        {
             printf("b:%d largest:",b);
        }
        else 
        {
            printf("c:%d largest",c);
        }


    }
}*/
/*
#include<stdio.h>
int main()
{
    int fahrenheit;
    float celsius;
    printf("Enter the number: ");
    scanf("%d",&fahrenheit);
    
    printf("%f",celsius=((fahrenheit-32)*5/(float)9));
    
}*/

#include<stdio.h>
int main()
{
    char name_letter;
    int pincode;
    float height;
    double latitude, longitude;
    //printf("Enter first letter of your name: ");
  
    scanf("%c",&name_letter);
    
    //printf("Enter your Pincode: ");
    
    scanf("%d",&pincode);
    
    //printf("Enter your height in feet: ");
    
    scanf("%f",&height);
    
    //printf("Enter latitude & longitude of your address: ");
    
    scanf("%lf %lf",&latitude,&longitude);
    
    printf("Here is what you have entered:\n");
    printf("First Letter in Name: %c/n",name_letter);
    printf("Pincode: %d\n",pincode);
    printf("Height: %f\n",height);
    printf("Location: %lf %lf\n",latitude,longitude);
}
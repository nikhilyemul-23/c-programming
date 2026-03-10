/*
#include<stdio.h>
int main()
{
    int option;
    printf("enter the value:\n");
    scanf("%d",&option);
    switch (option)
    {
        case 1:
        printf("red\n");
        break;
        case 2:
        printf("blue\n");
        break;
        default:
        printf("try again\n");
    }
    return 0;
}*/
/*
//W.A.P to check whether chara
#include<stdio.h>
int main()
{
    char ch;
    printf("enter the char or digit:\n");
    scanf(" %c",&ch);
    switch (ch)
    {
    case 'A'...'Z':
    printf("uppercase\n");
    break;

    case 'a'...'z':
    printf("smallercase\n");
    break;

    case '0'...'9':
    printf("digit\n");
    break;

    default:
    printf("special char\n");
    break;
    }

}*/
/*

#include<stdio.h>
int main()
{
    float n1,n2;
    printf("enter the 2 num:\n");
    scanf("%f %f",&n1,&n2);
    char ch;
    printf("enter operation:\n");
    scanf(" %c",&ch);
    switch (ch)
    {
    case '+':
    printf("addion %f\n",n1+n2);
    break;

    case '-':
    printf("subtraction %f\n",n1-n2);
    break;


    case '*':
    printf("multiplication %f\n",n1*n2);
    break;

    case '/':
    printf("division %f\n",n1/n2);
    break;


    default:
    printf("invalid operation\n");
    break;
    }

}

*/

// 
/*
#include<stdio.h>
int main ()
{
    int option;
    printf("1.head massage\n2.leg massage\n3.neck massage\n4. thigh massage\n5. fullbody massage\6. tuktuk massage\n7. to exit\n");
    printf("enter the option between 1 to7\n");
    scanf("%d",&option);
    switch(option)
    { 
        case 1:
        printf("head massage = 1000\n");
        break;

        case 2:
        printf("led massage = 5000\n");
        break;

        case 3:
        printf("neck massage = 4000\n");
        break;

        case 4:
        printf("thigh massage = 7700\n");
        break;

        case 5:
        printf("full body massage = 10000\n");
        break;

        case 6:
        printf("tuk tuk massage = 100\n");
        break;

        default:
        printf("invalid \n");
        break;
    }
    return 0;
}
    */
/*
#include<stdio.h>
int main ()
{
       
}
*/

#include<stdio.h>
int main()
{
    float n1,n2;
    char ch;
    printf("enter the 2 num:\n");
    scanf("%f%c%f",&n1,&ch,&n2);
   
    switch (ch)
    {
    case '+':
    printf("addion %f\n",n1+n2);
    break;

    case '-':
    printf("subtraction %f\n",n1-n2);
    break;


    case '*':
    printf("multiplication %f\n",n1*n2);
    break;

    case '/':
    if(n2!=0)
    {
        printf("division %f\n",n1/n2);

    }
    else
    {
        printf("cannot divided\n");
        scanf("%f",&n2);
        printf("division %f\n",n1/n2);
        
    }
    
    break;


    default:
    printf("invalid operation\n");
    break;
    }

}
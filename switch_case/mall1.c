#include<stdio.h>
int main()
{
    int floor;

    printf("1.first floor\n2.second floor\n3.third floor\n4.fourth floor\n");
    printf("enter the floor number:\n");
    scanf("%d",&floor);
    switch (floor)
    {
        case 1:
            int store_num,n,price=300;
            printf("welcome to first floor\n");
            printf("1.zudio\n2.westside\n3.allen solly\n4.max\n");
            printf("enter store number:\n");
            scanf("%d",&store_num);
            
            switch (store_num)
            {
            case 1:
                printf("welcome to zudio\n");
                printf("enter the number for cloths to buy\n");
                scanf("%d",&n);
                printf("total price is:%d\n",price*n);
                break;

            case 2:
                printf("welcome to westside\n");
                printf("enter the number for cloths to buy\n");
                scanf("%d",&n);
                printf("total price is:%d\n",price*n);
                break;
            
            case 3:
                printf("welcome to allen solly\n");
                printf("enter the number for cloths to buy\n");
                scanf("%d",&n);
                printf("total price is:%d\n",price*n);
                break;

            case 4:
                printf("welcome to max\n");
                printf("enter the number for cloths to buy\n");
                scanf("%d",&n);
                printf("total price is:%d\n",price*n);
                break;
            
            default:
                printf("there only 4 stores in first floor\n");
                break;
            }
        case 2:
            int movie_num,p,rate=500;
            printf("welcome to second floor: theatre\n");
            printf("1.Pushpa\n2.Dhurandhar\n3.arjun reddy\n4.kgf\n");
            printf("enter the movie number you want to watch:\n");
            scanf("%d",&movie_num);
            
            switch (movie_num)
            {
            case 1:
                printf("enjoy the pushpa movie\n");
                printf("enter number of persons\n");
                scanf("%d",&p);
                printf("total price is:%d\n",rate*p);
                break;

           case 2:
                printf("enjoy the Dhurandar movie\n");
                printf("enter number of persons\n");
                scanf("%d",&p);
                printf("total price is:%d\n",rate*p);
                break;
            
            case 3:
                printf("enjoy the arjun reddy movie\n");
                printf("enter number of persons\n");
                scanf("%d",&p);
                printf("total price is:%d\n",rate*p);
                break;

            case 4:
                printf("enjoy the kgf movie\n");
                printf("enter number of persons\n");
                scanf("%d",&p);
                printf("total price is:%d\n",rate*p);
                break;
            
            default:
                break;
            }

        case 3:
            int region_num,m,cost=100;
            printf("welcome to third floor: food court\n");
            printf("1.north indian\n2.south indian\n3.chinese \n4.italin\n");
            printf("enter which reagion food you want:\n");
            scanf("%d",&region_num);
            
            switch (region_num)
            {
            case 1:
                printf("enjoy the north indian food\n");
                printf("enter number of members\n");
                scanf("%d",&m);
                printf("total price is:%d\n",cost*m);
                break;

            case 2:
                printf("enjoy the south indian food\n");
                printf("enter number of members\n");
                scanf("%d",&m);
                printf("total price is:%d\n",cost*m);
                break;
            
             case 3:
                printf("enjoy the chinese food\n");
                printf("enter number of members\n");
                scanf("%d",&m);
                printf("total price is:%d\n",cost*m);
                break;

             case 4:
                printf("enjoy the italin indian food\n");
                printf("enter number of members\n");
                scanf("%d",&m);
                printf("total price is:%d\n",cost*m);
                break;
            
            default:
                break;
            }

        case 4:
            int game_num,g,charge=150;
            printf("welcome to fourth floor: game zone\n");
            printf("1.asphalt\n2.trampoline\n3.basket ball \n4.bowling\n");
            printf("enter which game you want to play:\n");
            scanf("%d",&game_num);
            
            switch (game_num)
            {
            case 1:
                printf("enjoy the ashpalt drive like a pro \n");
                printf("enter number of players\n");
                scanf("%d",&g);
                printf("total price is:%d\n",charge*g);
                break;

            case 2:
                printf("enjoy the trampoline \n");
                printf("enter number of players\n");
                scanf("%d",&g);
                printf("total price is:%d\n",charge*g);
                break;
            
              case 3:
                printf("enjoy the basket ball\n");
                printf("enter number of players\n");
                scanf("%d",&g);
                printf("total price is:%d\n",charge*g);
                break;

              case 4:
                printf("enjoy the bowling \n");
                printf("enter number of players\n");
                scanf("%d",&g);
                printf("total price is:%d\n",charge*g);
                break;
            
            default:
                printf("you entered wrong option pls enter correct one\n");
                break;
            }

        
        default:
        printf("only four floors are there\n");
        break;
    }
}
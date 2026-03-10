#include<stdio.h>
int main()
{
    char ch;
    printf("A. Action\nC. Comedy\nD. Drama\nH.horror:");
    scanf(" %c",&ch);
    switch (ch)
    {
    case 'A':
        {
            printf("Available Action movies: Mission Impossible, Fast & Furious\n");
        }
        break;
    case 'C':
        {
        printf("Available Comedy Movies: Superbad, Airplane\n");
        }
        break;
    case 'D':
        {
            printf("Available Drama movies: Train Busan, Joker\n");
        }
        break;
    case 'H':
        {
            printf("Available Horror movies: The Conjuring, Annabelle\n");
        }
    break;
    
    default:
    {
        printf("No such movies found\n");
    }
        break;
    }
}
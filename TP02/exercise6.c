#include<stdio.h>
int main()
{
    int nbr , x , max , min , i ;
    do
    {
        printf("How many numbers ? ") ;
        scanf("%d", &nbr) ;
    }while(nbr<=1) ;
    do
    {
        printf("Enter number 1: ") ;
        scanf("%d", &x) ;
    }while(x<=0) ;
    max=x ;
    min=x ;
    for(i=2 ; i<=nbr ; i++)
    {
        do
        {
            printf("Enter number %d: ", i) ;
            scanf("%d", &x) ;
        }while(x<=0) ;
        if(x<min)
        {
            min=x ;
        }
        else if (x>max)
        {
            max=x ;
        }
        
    }
    printf("Minimum : %d\nMaximum : %d", min,max) ;
    return 0 ;
}

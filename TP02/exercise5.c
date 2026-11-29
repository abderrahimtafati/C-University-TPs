#include<stdio.h>
int main()
{
    int nbr , i , b=1 ;
    do
    {
        printf("Enter a positive integer nbr : ") ;
        scanf("%d", &nbr) ;
    }while(nbr<=0) ;
    if(nbr==1)
    {
        printf("(%d) is not a prime number .", nbr) ;
    }
    else
    {
        for(i=2 ; i<nbr ; i++)
        {
            if(nbr%i==0)
            {
                b=0 ;
            }
        }
        if (b==1)
        {
            printf("(%d) is a prime number .", nbr) ;
        }
        else
        {
            printf("(%d) is not a prime number .", nbr) ;
        }
    }
    return 0 ;
}

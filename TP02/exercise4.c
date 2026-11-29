#include<stdio.h>
int main()
{
    int X , i ;
    do
    {
        printf("Enter a positive integer X :" ) ;
        scanf("%d", &X) ;
    }while(X<=0) ;
    printf("The divisors of (%d) are {", X) ;
    for(i=1 ; i<=X ; i++)
    {
        if(X%i==0)
        {
            printf(" %d ", i) ;
        }
    }
    printf("}")  ;
    return 0 ;
}

#include<stdio.h>
int main() 
{
    int A , B ;
    do
    {
        printf("Enter A ( positive integer ): ") ;
        scanf("%d", &A) ;
        printf("Enter B ( positive integer ): ") ;
        scanf("%d", &B) ;
    }while(A<=0 || B<=0 ) ;
    if(A%B==0)
    {
        printf("(%d) is divisible by (%d).", A,B) ;
    }
    else
    {
        printf("(%d) is not divisible by (%d).", A,B) ;
    }
    return 0 ;
}

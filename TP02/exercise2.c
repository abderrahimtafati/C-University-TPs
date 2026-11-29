#include<stdio.h>
int main()
{   int nb , i ,j , k , b , s ;
    char c ;
    do
    {
        printf("Enter number of rows : ") ;
        scanf(" %d", &nb) ;
    }while(nb<1) ;
    c='*' ;
    for(i=1 ; i<=nb ; i++)
    {
        for(j=1;j<=i;j++)
        {
            printf("%c", c) ;
        }
        printf("\n") ;       
    }
    do
    {
        printf("give nb : ") ;
        scanf( " %d", &nb) ;
    }while(nb <= 1) ;
    k = 1  ; 
    while ( nb >= 1 )
    {   
        for( i=0 ; i<k ; i++ )
        {
            printf( " " ) ;
        }
        k=k+1 ;
        for( i=1; i<nb ;i++ )
        {
            printf( " *" ) ;
        }
        nb = nb - 1 ;  
        printf( "\n" ) ; 
    }
    printf("========================================================================================================\n");
    k=14 ;
    j=1 ;
    b=50 ;
    for(i=1 ; i<=k ; i++)
    {
        nb=j ;
        s=b ;

        while(1<b)
        {
            printf(" ") ;
            b=b-1 ;
        }
        while(1<=j)
        {
            printf("*") ;
            j=j-1 ;
        }
        printf("\n") ;
        b=s-1 ;
        j=nb+2 ;
    }
    do
    {
        printf("give the demontion of your squar  : ") ;
        scanf("%d", &nb) ;
    } while (nb<=3);
    k=nb-2 ;
    for(i=0;i<nb;i++)
    {
        printf("# ") ;
    }
    printf("\n") ;
    for(i=0; i<k ; i++)
    {
        printf( "#" ) ;
        for(b=0;b<(k*2)+1;b++)
        {
            printf(" ") ;
        }
        printf("#\n") ;
    }
    for(i=0;i<nb;i++)
    {
        printf("# ") ;
    }
    return 0 ;
}

#include<stdio.h>
int main()
{
    int a,b,c,max ;

    printf("give a :") ;
    scanf("%d", &a) ;

    printf("give b :") ;
    scanf("%d", &b) ;

    printf("give c :") ;
    scanf("%d", &c) ;

    max=a ;

    if(b>max)
    {
        max=b ;
    }
    if (c>max)
    {
        max=c ;
    }

    printf("the larger betwine (%d),(%d)and(%d) is : %d", a,b,c,max) ;
    
    return 0 ;
}

#include<stdio.h>
int main()
{
    int num , sum=0 , i ;
    do
    {
        printf("Enter a number N: ") ;
        scanf("%d", &num) ;
    }while (num<0);
    for( i=1 ; i<=num ; i++)
    {
        sum=sum+i ;
    }
    printf("The sum of the first %d integers is : %d",num,sum) ;

    return 0 ;
}

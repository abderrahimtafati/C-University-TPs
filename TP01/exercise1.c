#include<stdio.h>

int main()
{
    int x,z ;
    float y ;
    printf("pls give a positive nember of copie : ") ;
    scanf("%d", &x) ;

        z=(x*10)%10 ;

    if(x<1 || z!=0)
    {
        printf("error") ;
    }
    if( x>=1 && z==0)
    {
        if(x<=10)
        {
            y=x*2 ;
        }
        else
        {
            if(x>10 && x<=30)
            {
                y=20+1.5*(x-10) ;
            }
            else
            {
                if(x>30)
                {
                    y=50+1*(x-30) ;
                }
            }
        }
          printf("your total cost for  %d copie is : %f",x,y) ;
    }
    return 0 ;
}

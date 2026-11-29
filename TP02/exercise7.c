#include<stdio.h>
int main()
{
    int b=1 , i=1 , tot=0;
    char c ;
    printf("Enter characters ( enter {#} to stop ): ") ;
    while (b==1)
    {
        scanf(" %c",&c) ;

        if(c=='#')
        {
            printf("Total characters read : %d\n", tot) ;
            b=0 ;
        }
        else
        {
            printf("%d)You entered : %c \n", i,c) ;
            tot=tot+1 ;
        }
        i=i+1 ;
    }
    printf("Sentinel {#} detected . End of program .") ;
    return 0 ;
}

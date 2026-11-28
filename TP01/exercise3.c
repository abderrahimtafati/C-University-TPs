#include<stdio.h>
int main ()
{   
    int amb , sir , day ;

    printf (    "Is an ambulance approaching ?{1--> yes , 0--> no} :" ) ;
    scanf ( "%d", &amb ) ;
    printf ( "Is traffic heavy ?{1--> yes , 0--> no} :" ) ;
    scanf ( "%d", &sir ) ;
    printf( "Is it daytime ?{1--> yes , 0--> no} :" ) ;
    scanf ( "%d", &day ) ;

    if((amb !=0 && amb !=1) ||( sir !=0 && sir !=1) ||( day !=0 && day !=1) )
    {
        printf (" error ") ;
    }
    else
    {
        if ( amb==1 )
        {
            printf( "Ambulance detected ! Turning light GREEN immediately" ) ;
        }
        if( amb==0 )
        {
            if ( sir==1 )
            {
                if ( day==1)
                {
                    printf ( "traffic is heavy and it`s daytime, keepGREEN longer." ) ;
                }
                else
                { 
                    printf ( "traffic is heavy and it`s nighttime, switch to BLINK mode." ) ;
                }
            }
            else 
            {
                if ( day==1 )
                {
                    printf ( "traffic is not heavy and it`s daytime, operate normally." ) ;
                }
                else
                { 
                    printf ( "traffic is not heavy and it`s nighttime, turn YELLOW for caution." ) ;
                }
            }
        }
    }
  
return 0 ;
}

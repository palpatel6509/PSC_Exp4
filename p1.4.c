/* Name : Pal Riteshkumar Patel 
   Roll no. IT079 
   Class : F1 */
#include<stdio.h>
int main()
{
    int i,j,k;

    for( i = 1; i <= 5; i++ )
    {
        for ( j = 1; j <= 5-i; j++ )
        {
            printf(" ");
        }

        for( k = 1; k <= i; k++ )
        {
            printf("%d",i);
        }

        printf("\n");
    }

    return 0;
}
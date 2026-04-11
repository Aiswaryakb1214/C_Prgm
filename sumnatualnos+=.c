//sum of natural nos using while loop eg; 1+2+3+4+5=15
#include <stdio.h>

int main() 
{
    int n,i=1,s=0;
    printf("nter the no: ");
    scanf("%d",&n);
    while(i<=n)
    {
        s=s+i;
        printf("%d",i);
        if(i<n && i!=n)
        {
            printf("+");
        }
        i++;
        
    }
    printf("=%d",s);
}
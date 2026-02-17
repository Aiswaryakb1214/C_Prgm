
#include <stdio.h>
int main()
{
    int n,i=0,rem,temp,fact,sum=0;
    printf("nter the no to find strong no: ");
    scanf("%d",&n);
    temp=n;
    while(n>0)
    {
        printf("remainder of no: ");
        i=1;
        rem=n%10;
        printf("%d\n",rem);
        printf("factorial of no: ",rem);
        fact=rem;
        fact=1;
        while(i<=rem)
        {
            fact=fact*i;
            i++;
        }
        printf("%d\n",fact);
        //fact1=fact;
        n=n/10;
        sum=sum+fact;
    }  
    
    printf("Strong no: %d\n",sum);
    if(sum==temp)
    {
        printf("it is a strong no");
    }
    else
    {
        printf("it is not a strong no");
    }
    
}
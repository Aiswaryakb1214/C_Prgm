// The smallest pair of amicable numbers is (220, 284). They are amicable because the proper divisors of 220 are 1, 2, 4, 5, 10, 11, 20, 22, 44, 55 and 110, of which the sum is 284; and the proper divisors of 284 are 1, 2, 4, 71 and 142, of which the sum is 220.
#include <stdio.h>

int main() {
    int n,m,i=1,sumn=0,summ=0,temp;
    printf("nter the nos: ");
    scanf("%d",&n);
    printf("nter the nos: ");
    scanf("%d",&m);
    printf("Divisors of n: ");
    while(i<n)
    {
        
         if(n%i==0)
       {
        printf("%d\t",i);
        sumn=sumn+i;
       }
       //temp=i;
      
       i++;
    }
          printf("\nsum of n=%d",sumn);

    i=1;
    printf("\nDivisors of m: ");
    while(i<m)
    {
        if(m%i==0)
       {
        printf("%d\t",i);
        summ=summ+i;
       }
       
       i++;
    }
    
    printf("\nsum of m=%d\n",summ);
    if(n==summ && m==sumn)
    {
        printf("it is amicable nos");
    }
    else
    {
        printf("it is not an amicable nos");
    }
}
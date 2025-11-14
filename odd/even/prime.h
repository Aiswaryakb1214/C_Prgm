#include<stdio.h>
void prime(int x)
{
    int num=x,i=2,prime=1;
    if(num<=1)
    {
        
        prime=0;
    }
    if(num>1)
    {
       while(i<num)
       {
        if(num%i==0)
        {
        prime=0;
        break;
        }
        i++;
       }
  }
    if(prime==1)
    {
        printf("it is prime");
        checkevenodd(num);
    }
    else
    {
        printf("it is not prime");
        checkevenodd(num);
    }

}
void checkevenodd(int y)
{
    if(y%2==0)
    {
        printf("\n%d is even",y);
    }
    else
    {
        printf("\n%d is odd",y);
    }
}
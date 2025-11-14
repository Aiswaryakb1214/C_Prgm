#include<stdio.h>
void length(int num);
void power(int num,int digits);
void prime(int y);
int main() 
{
    int number;
    printf("Enter the number: ");
    scanf("%d",&number);
    length(number);
}
void length(int num)
{
    int c=num;
    int count=0;
    while(num>0)
    {
        num=num/10;
        count++;
    
    }
    power(c,count);
}
void power(int num,int digits)
{
    int sum=0,rem=0,power=0,i,temp=num;
   while(num>0)
   {
       rem=num%10;
       power=1;
       for(i=0;i<digits;i++)
       {
           power=power*rem;
       }
       sum=sum+power;
       num=num/10;
   }
    if (sum==temp)
    {
        printf("it is armstong no\n");
    }
    else
    {
        printf("it is not an armstrong no\n");
       
    }
    prime(num);
}
void prime(int y)
{
    int num=y,i=2,prime=1;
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
        
    }
    else
    {
        printf("it is not prime");
        

    }
}

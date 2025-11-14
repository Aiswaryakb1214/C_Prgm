//check prime number from armstrong number using functions-with arguement and without return value
#include<stdio.h>
void arm(int);
void prime(int);
int main()
{
    int n;
    printf("enter a no: ");
    scanf("%d",&n);
    arm(n);
}
void arm(int x)
{
    int num=x,rem,sum=0,temp;
    temp=num;
    while(num>0)
    {
        rem=num%10;
        sum=sum+(rem*rem*rem);
        num=num/10;
    }
    if(sum==temp)
    {
        printf("it is armstrong\n");
        prime(temp);
    }
    else
    {
        printf("it is not armstrong\n");
        prime(temp);
    }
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
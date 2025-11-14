#include<stdio.h>
int main()
{
    int a,b,temp,l,tempa,tempb,gcd;
    printf("nter the nos: ");
    scanf("%d%d",&a,&b);
    tempa=a;
    tempb=b;
    while(b!=0)
    {
        temp=b;
        b=a%b;
        a=temp;
    }
    
    
    printf("GCD=%d\n",a);
    gcd=a;
    l=(tempa*tempb)/gcd;
    printf("LCM=%d",l);
}
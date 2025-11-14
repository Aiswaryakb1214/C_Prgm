#include<stdio.h>
int main()
{
    int a,b,temp;
    printf("nter the nos: ");
    scanf("%d%d",&a,&b);
    while(b!=0)
    {
        temp=b;
        b=a%b;
        a=temp;
    }
    printf("GCD=%d",a);
}
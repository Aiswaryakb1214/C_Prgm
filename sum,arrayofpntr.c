#include <stdio.h>
//array of pointer
int main() 
{
    int a,b,c,n,i,sum=0;
    int *p[5]={&a,&b,&c};
    printf("nter the nos: ");
    scanf("%d",&a);
    printf("nter the nos: ");
    scanf("%d",&b);
    printf("nter the nos: ");
    scanf("%d",&c);
    printf("\nsum: ");
    for(i=0;i<=2;i++)
    {
        //printf("%d. value:%d , address:%p\n",i+1,*p[i],p[i]);
        sum=sum+*p[i];
    }
    printf("%d",sum);
}
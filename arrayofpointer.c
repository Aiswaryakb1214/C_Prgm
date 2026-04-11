#include <stdio.h>
//array of pointer
int main() {
    int a=10,b=20,c=50,i;
    int *p[3]={&a,&b,&c};
    for(i=0;i<=2;i++)
    {
        printf("%d. value of variables:%d , Addressof variables:%p\n",i+1,*p[i],p[i]);
    }
    
}
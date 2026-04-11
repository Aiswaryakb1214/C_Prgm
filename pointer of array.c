#include <stdio.h>
//pointer of array
int main() 
{
    int a[5]={1,3,5,2,4},n=1,i;
    int (*p)[5]=&a;
    for(i=0;i<5;i++)
    {
        printf("%d. value:%d\n",i+1,(*p)[i]);

    }
}
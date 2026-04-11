#include <stdio.h>
//pointer arthematic
int main() 
{
    int a[5]={1,3,5,2,4};
    int *p= a;
    printf("%d",*(p+1));
}
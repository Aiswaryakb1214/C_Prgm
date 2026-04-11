#include <stdio.h>
//pointer post increment
int main() 
{
    int a=10;
    int *p= &a;
    printf("%d\n",(*p)++);
    printf("%d",a);
}
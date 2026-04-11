#include <stdio.h>
//pointer
int main() {
    int *p,a=10;
    p=&a;
    printf("address of:%p\n",p);//p stores the adress of a 
    printf("value of a:%d\n",a);
    printf("value of a:%d\n",*p);
}
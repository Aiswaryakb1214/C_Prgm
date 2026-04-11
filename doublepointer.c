#include <stdio.h>
//double pointer
int main() {
    int *p,a=10,**q;
    p=&a;
    q=&p;
    printf("address of:%p\n",q);//q stores the adress of pth adresss 
    printf("address of a:%p\n",p);
    printf("address of a:%p\n",&a);
    printf("value of a:%d\n",*p);
    printf("value of a:%d\n",**q);
}
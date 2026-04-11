#include <stdio.h>

int main() {
   int a,b,c;
   printf("nter a no: ");
   scanf("%d",&a);
   printf("nter a no: ");
   scanf("%d",&b);
   printf("nter a no: ");
   scanf("%d",&c);
   a>c && a>b? printf("\n%d",a):b>c? printf("\n%d",b):printf("\n%d",c);
   
}
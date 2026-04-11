#include <stdio.h>

int main() 
{
   int a[10],i,n,sum=0;
   printf("nter the size of elememts: ");
   scanf("%d",&n);
   for(i=0;i<n;i++)
   {
       printf("%dth elements: ",i+1);
       scanf("%d",&a[i]);
   }
   printf("array elements: ");
   for(i=0;i<n;i++)
   {
       printf("%d\t",a[i]);
   }
   printf("\nsum of elements: ");
   for(i=0;i<n;i++)
   {
       printf("%d",a[i]);
       sum=sum+a[i];
       if(a[i]<n && a[i]!=n)
       {
           printf("+");
       }
   }
   
   printf("=%d\t",sum);
}
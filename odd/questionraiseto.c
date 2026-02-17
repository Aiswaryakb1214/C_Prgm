// input 2 nos ,the output will be the power as second no to first no
//eg:- m=2,n=3,output=2*2*2=8
#include <stdio.h>
int main() {
    int m,n,i=1,temp=1,rem;
    printf("nter the first no: ");
    scanf("%d",&m);
    printf("nter the second no: ");
    scanf("%d",&n);
    while(i<=n)
    {
    temp=temp*m;
      i++;  
    }
    printf("%d",temp);
       
    
    
}
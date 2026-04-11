// user input a array as some nos ,then check any repeted value is there ,and eliminate that value and print the sequence
#include <stdio.h>

int main() 
{
    int a[10],i,j,n,k;
    printf("nter the nos: ");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("%dth element: ",i+1);
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++)
    {
        for(j=i+1;j<n;j++)
        {
            if(a[i]==a[j])
            {
              for(k=j;k<n-1;k++)
              {
                  a[k]=a[k+1];
              }
              n--;
            }
        }
    }
    printf("Nos are: ");
    for(i=0;i<n;i++)
    {
        printf("%d\t",a[i]);
    }
}
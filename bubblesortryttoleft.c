// sorting right to left
#include <stdio.h>

int main() {
    int i,j,n,a[10],temp;
    printf("nter the size of elements: ");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("nter %dth elements: ",i+1);
        scanf("%d",&a[i]);
    }
    printf("\nElements: ");
    for(i=0;i<n;i++)
    {
        printf("%d\t",a[i]);
    }
    for(i=n-1;i>0;i--)
    {
        for(j=i-1;j>=0;j--)
        {
            if(a[i]>a[j])
            {
                temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }
    }
    printf("\nDecreasing order: ");
    for(j=0;j<n;j++)
    {
        printf("%d\t",a[j]);
    }
}
//hollow square pattern with star
#include<stdio.h>
void main()
{
    int i,j,n;
    printf("Enter the size of square: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++)//for rows
    {
        for(j=1;j<=n;j++)//inner loop for printing
        {
            if(i==1 || i==n || j==1 || j==n)
                printf("* ");
            else
                printf("  ");
        }
        printf("\n");
    }
}
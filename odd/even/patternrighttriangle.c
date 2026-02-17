//*
//* *
//* * *
//* * * * 
//* * * * *
//* * * *
//* * *
//* *
//*
#include <stdio.h>
void main()
{
	int i,j,l,n;
	printf("Enter the no of rows: ");
	scanf("%d",&n);
	for(i=1; i<=n; i++)
	{
		for(j=1; j<=i; j++)
		{
		    
		    printf("* ");
		
		}
		printf("\n");
	}
     
	
	for(i=1; i<=n; i++)
	{
		for(j=n-1; j>=i; j--)
		{
		    
		    printf("* ");
		
		}
     
	printf("\n");

    }

	


}

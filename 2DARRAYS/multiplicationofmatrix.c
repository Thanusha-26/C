#include<stdio.h>
int main()
{
	int a[10][10],b[10][10],m,n,p,q;
	int c[10][10],i,j,k;
	printf("Enter no.of rows and columns of A:");
	scanf("%d %d",&m,&n);
	printf("Enter no.of rows and columns of B:");
	scanf("%d %d",&p,&q);
	if(n==p)
	{ 
			printf("Enter %d elements into A:\n",m*n);
		for(i=0;i<m;i++)
   	 {
		for(j=0;j<n;j++)
		{
			scanf("%d",&a[i][j]);
		}
     }
     //Read elements into matrix B
     printf("Enter %d elements into B\n",p*q);
     for(i=0;i<p;i++)
   	 {
		for(j=0;j<q;j++)
		{
			scanf("%d",&b[i][j]);
		}
     }
     //logic for matrix multiplication
     for(i=0;i<m;i++)
     {
     	for(j=0;j<q;j++)
     	{
            	c[i][j]=0;
     		for(k=0;k<n;k++)
     		{
     		  c[i][j]=c[i][j]+(a[i][k]*b[k][j]);
			}
		}
	 }
	 printf("Matrix multiplication elements are:\n");
	 for(i=0;i<m;i++)
	 {
	 	for(j=0;j<q;j++)
	 	{
	 		printf("%d ",c[i][j]);
		}
	 }
	}//end of if
	else
	{
		printf("Matrix multiplication is not possible.");
	}
	return 0;
}

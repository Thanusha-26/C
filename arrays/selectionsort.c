#include<stdio.h>
int main()
{
	int a[20],n,i,j,t,min;
	printf("Enter size of an array:");
	scanf("%d",&n);
	printf("Enter %d elements:",n);
	for(i=0;i<n;i++)
	{
	scanf("%d",&a[i]);
	}
	printf("Before sorting elements:");
	for(i=0;i<n;i++)
	{
		printf("%d ",a[i]);
	}
	for(i=0;i<n-1;i++)
	{
		min=i; //selecting location
		for(j=i+1;j<n;j++)
		{
			if(a[j]<a[min])
			{
				min=j; //finding minimum element in remaining elements
			}
		}
		t=a[min];
		a[min]=a[i];
		a[i]=t;
    }
    printf("\nAfter sorting elements:");
	for(i=0;i<n;i++)
	{
		printf("%d ",a[i]);
	}
	return 0;
}

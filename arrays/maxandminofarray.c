#include<stdio.h>
int main()
{
	int a[20],n,i,max,min,max_position,min_position;
	printf("Enter size of an array:");
	scanf("%d",&n);
	printf("Enter %d elements:",n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	max=a[0];
	min=a[0];
	max_position=min_position=0;
	for(i=0;i<n;i++)
	{
	   if(a[i]>max)
	   {
	   	max=a[i];
	   	max_position=i+1;
	   }
	   if(a[i]<min)
	   {
	   	min=a[i];
	   	min_position=i+1;
	   }
	} // end of for
	printf("MAX element is %d located at %d\n",max,max_position);
	printf("MIN element is %d located at %d\n",min,min_position);
	return 0;
}


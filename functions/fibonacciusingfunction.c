#include<stdio.h>
int fibonacci(int,int);
int fibonacci(int a,int b)
{
	int a=0,b=1,c,i;
	for(i=1;i<=n;i++)
	{
		c=a+b;
		printf("%d ",c);
		a=b;
		b=c;
	}
	return c;
}
int main()
{
	int n,n1,n2,f;
	scanf("%d",&n);
	f=fibonacci(n1,n2);
	printf("FIBONACCI IS %d",f);
	return 0;
}

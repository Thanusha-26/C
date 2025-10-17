#include<stdio.h>
int main()
{
	int p,t,r,si;
	printf("enter p value:");
	scanf("%d",&p);
	printf("enter t value:");
	scanf("%d",&t);
	printf("enter r value:");
	scanf("%d",&r);
	si=(p*t*r)/100;
	printf("simple interest si is %d",si);
	return 0;
}

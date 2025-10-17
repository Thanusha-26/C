#include<stdio.h>
#include<math.h>
int main()
{
	float p,r,n,t,cp;
	printf("Enter principle:");
	scanf("%f",&p);
	printf("\nEnter rate of interest:");
	scanf("%f",&r);
	printf("\nEnter number of times interest applied:");
	scanf("%f",&n);
	printf("\nEnter time:");
	scanf("%f",&t);
	cp=1+(r/n*100);
	cp=pow(cp,n*t);
	cp=cp*p;
	printf("\nCOMPOUND INTEREST IS IS %.f",cp);
	return 0;
}

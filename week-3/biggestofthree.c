#include<stdio.h>
int main()
{
	int a,b,c,big;
	printf("Enter a,b,c values:");
	scanf("%d %d %d",&a,&b,&c);
	big=(a>b)&&(a>c)?a:(b>c)?b:c;
	printf("\nBiggest number is %d",big);
	return 0;
}

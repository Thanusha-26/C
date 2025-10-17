#include<stdio.h>
int main()
{
	float m1,m2,m3,m4,m5,total,average;
	printf("enter m1,m2,m3,m4,m5 values is:");
	scanf("%f,%f,%f,%f,%f",&m1,&m2,&m3,&m4,m5);
	total=m1+m2+m3+m4+m5;
	printf("sum of 5 subjects is %.2f",total);
	average=total/5;
	printf("\naverage of 5 subjects is %.2f",average);
	return 0;
}

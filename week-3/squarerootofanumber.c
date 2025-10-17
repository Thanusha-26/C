#include<stdio.h>
#include<math.h>
int main()
{
	float num,s_root;
	printf("enter any value:");
	scanf("%f",&num);
	s_root=sqrt(num);
	printf("square root of %.2f is %.2f",num,s_root);
	return 0;
}

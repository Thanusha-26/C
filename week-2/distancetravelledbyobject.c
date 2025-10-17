#include<stdio.h>
int main()
{
	float speed,distance;
	int time;
	printf("enter speed(kmph):");
	scanf("%f",&speed);
	printf("enter time(hrs):");
	scanf("%d",&time);
	distance=(speed*time);
	printf("distance travelled by an object is %.3fkm",distance);
	return 0;
	
}

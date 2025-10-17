#include<stdio.h>
#include<math.h>
int main()
{
	int a,b,c,d;
	float r1,r2,real,img;
	printf("enter a,b,c values:");
	scanf("%d%d%d",&a,&b,&c);
	d=b*b-4*a*c;
	if(d==0){
		printf("ROOTS ARE REAL AND EQUAL.\n");
		r1=r2=(-b)/(2*a);
		printf("root1=%.2f,root2=%.2f",r1,r2);
	}
	else if(d>0){
		printf("ROOTS ARE REAL AND DISTINCT.\n");
		r1=(-b+sqrt(d))/(2*a);
		r2=(-b+sqrt(d))/(2*a);
		printf("root1=%.2f,root2=%.2f",r1,r2);
	}
	else if(d<0){
		printf("ROOTS ARE IMAGINARY.\n");
		d=-1*d;
		real=-b/(2*a);
		img=sqrt(d)/(2*a);
		printf("root1=%.1f+i%.1f\n",real,img);
		printf("root2=%.1f-i%.1f\n",real,img);
	}
	else{
		printf("THANK YOU");
	}return 0;
}

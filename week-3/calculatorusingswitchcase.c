#include<stdio.h>
int main(){
	int a,b;
	char n;
	printf("enter arthimetic operator:");
	scanf("%c",&n);
	printf("enter two values:");
	scanf("%d%d",&a,&b);
	switch(n){
		case '+':printf("ADD is %d\n",a+b);break;
		case '-':printf("SUB is %d\n",a-b);break;
		case '*':printf("MUL is %d\n",a*b);break;
		case '/':printf("DIV is %d\n",a/b);break;
		case '%':printf("MOD is %d\n",a%b);break;
		default:
			printf("INVALID OPERATION\n");
	}
	printf("VISIT AGAIN");
	return 0;
}

//string length without built-in function
//coded by THANUSHA
#include <stdio.h>
int main()
{
	char s1[100];
	int i,len=0;
	printf("Enter a string:");
	scanf("%[^\n]",s1);
	for(i=0;s1[i]!='\0';i++)
	{
		len=len+1;
	}
	printf("Length of a string is %d",len);
	return 0;
}

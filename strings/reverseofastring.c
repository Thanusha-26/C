//string reverse without built-in function
//coded by THANUSHA
#include <stdio.h>
int main()
{
	char s1[100];
	int i,len=0,t;
	printf("Enter a string:");
	scanf("%[^\n]",s1);
	for(i=0;s1[i]!='\0';i++)
	{
		len=len+1;
	}
	printf("\nLength of a string is %d",len);
	for(i=0;i<len/2;i++)
	{
		t=s1[i];
		s1[i]=s1[len-i-1];
		s1[len-i-1]=t;
	}
	printf("\nReversed string is %s",s1);
	printf("\n24B11CS316");
	return 0;
}

//concatenate of string
//coded by THANUSHA
#include<stdio.h>
int main() 
{
	 int i,j;
	 char s1[100],s2[100];
	 printf("enter the first string:");
	 scanf("%s", &s1);
	 printf("\nenter the second string:");
	 scanf("%s", &s2);
	for(i=0;s1[i]!='\0';i++);
	{
		for(j=0;s2[j]!='\0';i++,j++)
		{
			s1[i]=s2[j];
		}
	}
	s1[i]='\0';
	printf("Total string:%s", s1);
	printf("\n24B11CS316");
	return 0;
}

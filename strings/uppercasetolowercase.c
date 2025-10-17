//upper to lower
//coded by THANUSHA
#include<stdio.h>
int main()
{
	char s1[100];
	int i;
	printf("Enter a string:");
	scanf("%[^\n]",s1);
	for(i=0;s1[i] !='\0';i++)
	{
		if(s1[i] >= 'a' && s1[i] <= 'z')
		{
			s1[i]=s1[i]-32;
		}
    }
    printf("\nlower case string is %s",s1);
    printf("\n24B11CS316");
    return 0;
}
			

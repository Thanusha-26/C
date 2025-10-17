//lower to upper
//coded by THANUSHA
#include<stdio.h>
int main()
{
	char s1[100];
	int i,alpha=0,upper=0,lower=0,digit=0,vowel=0,consonant=0,spaces=0,specialcharacters=0;
	printf("Enter a string:");
	scanf("%[^\n]",s1);
	for(i=0;s1[i] !='\0';i++)
	{
		if(s1[i] >= 'A' && s1[i] <= 'Z')
		{
			s1[i]=s1[i]+32;
		}
    }
    printf("\nUpper case string is %s",s1);
    printf("\n24B11CS316");
    return 0;
}

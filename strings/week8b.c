#include<stdio.h>
int main()
{
	char s1[100];
	int i,alpha=0,upper=0,lower=0,digit=0,vowel=0,consonant=0,spaces=0,specialcharacters=0;
	printf("Enter a string:");
	scanf("%[^\n]",s1);
	for(i=0;s1[i] !='\0';i++)
	{
		if((s1[i] >= 'A' && s1[i] <= 'Z') ||(s1[i] >= 'a' && s1[i] <= 'z') )
		{
			alpha++;
			if(s1[i] >= 'A' && s1[i] <= 'Z')
			{
				upper++;
			}
			if(s1[i] >= 'a' && s1[i] <= 'z')
			{
				lower++;
			}
			switch(s1[i])
			{
			case 'a':case 'A':
			case 'e':case 'E':
			case 'i':case 'I':	
			case 'o':case 'O':
			case 'u':case 'U':
			vowel++;
			break;
			default:
			consonant++;	
			}
		}
		else if(s1[i] >= '0' && s1[i] <= '9')
		{
			digit++;
		}
		else if(s1[i] == ' ')
		{
			spaces++;
		}
		else
		{
		    specialcharacters++;
		}
	}
	printf("\nNumber of alphabets is %d",alpha++);
	printf("\nNumber of upper case letters is %d",upper);
	printf("\nNumber of lower case letters is %d",lower);
	printf("\nNumber of vowels is %d",vowel);
	printf("\nNumber of consonants is %d",consonant);
	printf("\nNumber of digits is %d",digit);
	printf("\nNumber of spaces is %d",spaces);
	printf("\nNumber of specialcharacters is %d",specialcharacters);
	return 0;
}

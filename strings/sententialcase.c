//sentential case
//coded by THANUSHA
#include<stdio.h>
int main()
{
	char s1[100];
	printf("Enter a string:");
	scanf("%[^\n]",s1);
		if(s1[0] >= 'a' && s1[0] <= 'z')
		{
			s1[0]=s1[0]-32;
		}
    printf("\nsentential string is %s",s1);
    printf("\n24B11CS316");
    return 0;
}

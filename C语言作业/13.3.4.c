#include <stdio.h>
#include <ctype.h>

int read_line(char str[], int n);

int main(void)
{
	char str[100];
	
	printf("Enter a string: ");
	read_line(str, 100);
	printf("%s\n", str);
	
	return 0;
}

int read_line(char str[], int n)
{
	int i;
	char ch;
	
	while ((str[0] = getchar()) == ' ')
	  ;
	  
	for(i = 1; i < n; i++) {
		ch = getchar();
		if (isspace(ch))
		  break;
		else
		  str[i] = ch;
	}
	
	str[i] = '\0';
	
	return i;
}

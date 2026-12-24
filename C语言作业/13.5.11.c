#include <stdio.h>
#include <string.h>

int my_strcmp(char *s, char *t);

int main(void)
{
	char s[123], t[123];
	
	printf("Enter a string: ");
	scanf("%s", s);
	printf("Enter a string: ");
	scanf("%s", t);
	
	printf("strcmp: %d\n", strcmp(s, t));
	printf("my_strcmp: %d\n", my_strcmp(s, t));
	
	return 0;
}

int my_strcmp(char *s, char *t)
{
	for (;*s == *t; s++, t++) 
	  if (*s == '\0')
	    return 0;
	return *s - *t;
}

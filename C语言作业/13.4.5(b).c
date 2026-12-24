#include <stdio.h>
#include <ctype.h>

void capitalize(char str[], int n);

int main(void)
{
	char str[] = {"capital letters"};
	
	capitalize(str, 15);
	printf("%s\n", str);
	
	return 0; 
}

void capitalize(char str[], int n)
{
	char *p;
	
	for(p = str; p < str + n; p++) {
		*p = toupper(*p);
	}
}

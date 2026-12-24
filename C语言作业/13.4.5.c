#include <stdio.h>
#include <ctype.h>

void capitalize(char str[], int n);

int main(void)
{
	char str[] = {"capital letter"};
	
	capitalize(str, 14);
	printf("%s\n", str);
	
	return 0;
}

void capitalize(char str[], int n)
{
	int i;
	
	for (i = 0; i < n; i++) {
		str[i] = toupper(str[i]);
	}
}

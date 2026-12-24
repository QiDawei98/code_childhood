#include <stdio.h>

void censor(char str[], int n);

int main(void)
{
	char str[] = {"food fool"};
	censor(str, sizeof(str) / sizeof(str[0]));
	printf("%s\n", str);
	
	return 0;
}

void censor(char str[], int n)
{
	int i;
	
	for (i = 0; i < n; i++) {
		if(str[i] == 'f' && str[i + 1] == 'o' && str[i + 2] == 'o') {
			str[i] = 'x';
			str[i + 1] = 'x';
			str[i + 2] = 'x';
		}
	}
}

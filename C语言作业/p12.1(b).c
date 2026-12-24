#include <stdio.h>

int main(void)
{
	char ch[100];
	char *p;
	
	p = ch;
	printf("Enter a message: ");
	do {
		*p = getchar();
		p++;
	} while (*(p - 1) != '\n');
	
	printf("Reversal is: ");
	for (p = p - 2; p >= ch ;p--) {
		putchar(*p);
	}
	printf("\n");
	
	return 0;
}

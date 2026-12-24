#include <stdio.h>
#include <string.h>

int main(void)
{
	char a[123], b[123], c[123], d[123];
	
	*a = 0;
	b[0] = '\0';
	strcpy(c, "");
	strcat(d, "");

	puts(a);
	puts(b);
	puts(c);
	puts(d);
	
	return 0;	
}

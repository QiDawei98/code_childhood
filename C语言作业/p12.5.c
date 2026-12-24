#include <stdio.h>

int main(void)
{
	char words[1000];
	char *p, *q, *r;
	
	printf("Enter a sentence: ");
	
	p = words;
	*p = getchar();
	for (p = words + 1; *(p - 1) != '.' && *(p - 1) != '?' && *(p - 1) != '!'; p++) {
		*p = getchar();
	}
	
	for(q = p - 2; q >= words; q--) {
		if (*(q - 1) == ' ' || q == words) {
			for (r = q; *r != ' ' && *r != '!' && *r != '?' && *r != '.';r++) {
				putchar(*r);
			}
			if (q != words) 
			  putchar(' ');
		}
	}
	
	printf("%c\n", *(p - 1));
	
	return 0;
}

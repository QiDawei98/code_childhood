#include <stdio.h>
#include <ctype.h>

int main(void)
{
	char ch[100];
	char t;
	char *p, *q;
	
	printf("Enter a message: ");
	for (p = ch; *(p - 1) != '\n'; p++) {
		do {
			t = toupper(getchar());
		} while ((t > 'Z' || t < 'A') && t != '\n');
		*p = t;
	}
	
	p = p - 2;
	
	for (q = ch; q < p; q++) {
		if(*p != *q) {
			printf("Not a palindrome.\n");
			return 0;
		}
		else
		  p--;
		  
	}
	
	printf("Palindrome.\n");
	
	return 0;
}

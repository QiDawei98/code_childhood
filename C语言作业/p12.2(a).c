#include <stdio.h>
#include <ctype.h>

int main(void)
{
	char ch[100];
	char t;
	int i, j;
	
	printf("Enter a message: ");
	for (i = 0; ch[i - 1] != '\n'; i++) {
		do {
			t = toupper(getchar());
		} while ((t > 'Z' || t < 'A') && t != '\n');
		ch[i] = t;
	}
	
	i = i - 2;
	
	for (j = 0; j < i; j++) {
		if (ch[j] != ch [i]) {
			printf("Not a palindrome.\n");
			return 0;
		}
		else
		  i--;
	}
	
	printf("Palindrome.\n");
	
	return 0;
}

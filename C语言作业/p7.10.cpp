#include <stdio.h>
#include <ctype.h>

int main (void)
{
	char ch;
	int i = 0;
	
	printf("Enter a sentence :");
	ch = getchar();
	ch = toupper(ch);
	
	while (ch != '\n'){
		if (ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')
		  i++;
		ch = getchar();
		ch = toupper(ch);
	}
	
	printf("Your sentence contains %d vowels.\n", i);
	
	return 0;
}

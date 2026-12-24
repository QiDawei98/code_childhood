#include <stdio.h>

int main(void)
{
	char ch[100];
	int i, n = 0;
	
    printf("Enter a message: ");
    do {
    	ch[n] = getchar();
    	n++;
	} while (ch[n - 1] != '\n');
	
	printf("Reversal is: ");
	for (i = n - 2; i >= 0; i--) {
		putchar(ch[i]);
	}
	
	return 0;
}

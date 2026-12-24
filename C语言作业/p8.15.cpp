#include <stdio.h>

int main(void)
{
	char message[80];
	int i, j, n;
	
	printf("Enter message to be encrypted:");
	for (i = 0;; i++) {
		message[i] = getchar();
		if (message[i] == '.')
		  break;
	}
	printf("Enter shift amount:");
	scanf("%d", &n);
	
	printf("Encrypted message: ");
	for(j = 0; j < i; j++) {
		if (message[j] <= 'Z' && message[j] >= 'A') 
		  printf("%c", ((message[j] - 'A') + n) % 26 + 'A');
		else if (message[j] == ' ')
		  printf(" ");
		else 
		  printf("%c", ((message[j] - 'a') + n) %26 + 'a');
	}
	printf(".\n");
	
	return 0;
}

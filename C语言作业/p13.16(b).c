#include <stdio.h>
#include <string.h>

#define MSG_LEN 100

void reverse(char *message);
int read_line(char str[], int n);

int main(void)
{
	char message[MSG_LEN + 1];
	
	printf("Enter a message: ");
	read_line(message, MSG_LEN);
	reverse(message);
	printf("Reversal is: %s\n", message);
	
	return 0;
}

void reverse(char *message)
{
	char *p, *q;
	
	p = message;
	q = message + strlen(message) - 1;
	
	while (p != q) {
		*p = *p + *q;
		*q = *p - *q;
		*p = *p - *q;
		p++;
		q--;
	}	
}

int read_line(char str[], int n)
{
	int ch, i = 0;
	
	while ((ch = getchar()) != '\n')
	  if (i < n)
	    str[i++] = ch;
    str[i] = '\0';
    return i;
}

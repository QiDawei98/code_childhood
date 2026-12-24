#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <ctype.h>

#define MSG_LEN 100

bool is_palindrome(const char *message);
int read_line(char str[], int n);

int main(void)
{
	char message[MSG_LEN];
	
	printf("Enter a message: ");
	read_line(message, MSG_LEN);
	if (is_palindrome(message))
	  printf("Palindrome\n");
	else
	  printf("Not a palindrome");
	
	return 0;
}

bool is_palindrome(const char *message)
{
	const char *p, *q;
	
	p = message;
	q = message + strlen(message) - 1;
	
	while(p < q) {
		while(toupper(*p) < 'A' || toupper(*p) > 'Z')
		  p++;
		while(toupper(*q) < 'A' || toupper(*q) > 'Z')
		  q--;
		if(toupper(*p) != toupper(*q))
	      break;
	    p++;
	    q--;
	}
	
	if (p >= q)
	  return true;
	else
	  return false;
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

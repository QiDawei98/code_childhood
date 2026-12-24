#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

#define STACK_SIZE 100

/* external variables */
char contents[STACK_SIZE];
char *top_ptr = &contents[0];

void make_empty(void);
bool is_empty(void);
bool is_full(void);
void push(char ch);
char pop(void);
void stack_overflow(void);
void stack_underflow(void);

int main(void)
{
	char ch;
	
	printf("Enter parentese and/or braces: ");
	for (; (ch = getchar()) != '\n';) {
		switch(ch) {
			case '(':
			case '{':	push(ch);
			            break;
			case ')':   if (pop() != '(') {
			              printf("Parenteses/braces are not nested properly.\n");
			              return 0;
			            }
			            break;
			case '}':   if (pop() != '{') {
			              printf("Parenteses/braces are not nested properly.\n");
			              return 0;
			            }
			            break;
		}
	}
	if (is_empty())
	  printf("Parenteses/braces are nested properly.\n");
	else
	  printf("Parenteses/braces are not nested properly.\n");
	  
	return 0;
}
void make_empty(void)
{
	top_ptr = &contents[0];
}

bool is_empty(void)
{
	return top_ptr == &contents[0];
}

bool is_full(void)
{
	return top_ptr == &contents[STACK_SIZE];
}

void push (char ch)
{
	if (is_full())
	  stack_overflow();
	else 
	  *top_ptr++ = ch;
}

char pop (void)
{
	if (is_empty())
	  stack_underflow();
	else
	  return *--top_ptr;
}

void stack_overflow(void)
{
	printf("stack_overflow\n");
	exit(EXIT_FAILURE);
}

void stack_underflow(void)
{
	printf("Parenteses/braces are not nested properly");
	exit(EXIT_SUCCESS);
}



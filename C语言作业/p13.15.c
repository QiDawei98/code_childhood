#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

#define STACK_SIZE 100
#define EXPRESSION_LEN 200

int contents[STACK_SIZE];
int top = 0;

int evaluate_RPN_expression(const char *expression);
int read_line(char str[], int n);
void make_empty(void);
bool is_empty(void);
bool is_full(void);
void push(int i);
int pop(void);
void stack_overflow(void);
void stack_underflow(void);

int main(void)
{
	char expression[EXPRESSION_LEN + 1];
	
	for(;;) {
		printf("Enter an RPN expression: ");
		read_line(expression, EXPRESSION_LEN);
		if ((expression[0] < '0' || expression[0] > '9') && expression[0] != '+'  
		&& expression[0] != '-' && expression[0] != '*' && expression[0] != '/' && expression[0] != '=')
		    exit(EXIT_SUCCESS);
		printf("Value of expression: %d.\n", evaluate_RPN_expression(expression));
	}
}

int evaluate_RPN_expression(const char *expression)
{
	int a, b;
	
	while(*expression) {
	  if(*expression >= '0' && *expression <= '9')	
	    push(*expression - '0');
	  else switch (*expression) {
	  	case '*': {
	  		a = pop();
	  		b = pop();
	  		push(b * a);
			break;
		}
		case '/': {
			a = pop();
			b = pop();
			push(b / a);
			break;
		}
		case '+': {
			a = pop();
			b = pop();
			push(b + a);
			break;
		}
		case '-': {
			a = pop();
			b = pop();
			push(b - a);
			break;
		}
		case '=': 
			return pop();
			break;
	  }
	  expression += 2;
	}
	exit(EXIT_FAILURE);
}

int read_line(char str[], int n)
{
	int ch, i = 0;
	
	while ((ch = getchar()) != '\n')
	  if (i < n)
	    str[i++] = ch;
	str[i] = '\n';
	return i;
}

void make_empty(void)
{
	top = 0;
}

bool is_empty(void)
{
	return top == 0;
}

bool is_full(void)
{
	return top == STACK_SIZE;
}

void push(int i)
{
	if (is_full())
	  stack_overflow();
	else
	  contents[top++] = i;
}

int pop(void)
{
	if (is_empty())
	  stack_underflow();
	else
	  return contents[--top];
}

void stack_overflow(void)
{
	printf("Expression is too complex.\n");
	exit(EXIT_FAILURE);
}

void stack_underflow(void)
{
	printf("Not enough operands in expression.\n");
	exit(EXIT_FAILURE);
}


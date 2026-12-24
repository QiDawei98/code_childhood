#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include "stack.h"

int main(void)
{
	char ch;
	int a, b;
	
		make_empty();
		
		printf("Enter an RPN expression: ");
		for(;;) {
			scanf(" %c", &ch);
			switch(ch){
				case '1': case '2': case '3': case '4': case '5':
				case '6': case '7': case '8': case '9': case '0':
				          push(ch - '1' + 1);
						  break;
				case '+': b = pop();
				          a = pop();
				          push(a + b);
				          break;
				case '-': b = pop();
				          a = pop();
				          push(a - b);
				          break;
				case '*': b = pop();
				          a = pop();
				          push(a * b);
				          break;
				case '/': b = pop();
				          a = pop();
				          push(a / b);
				          break;
				case '=': printf("Value of expression: %d\n", pop());
				          make_empty();
	                      printf("Enter an RPN expression: ");
				          break;
				default:  exit(EXIT_SUCCESS);
			}
		}
	
	return 0;
}


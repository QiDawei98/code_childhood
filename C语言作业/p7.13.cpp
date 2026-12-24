#include <stdio.h>

int main(void)
{
	double i = 0, n = 1, average;
	char ch;
	
	printf("Enter a sentence: ");
	
	for (;;){
		ch = getchar();
		if (ch == '.')
		  break;
		else if (ch == ' ')
		  n++;
		else 
		  i++;
	}
	
	average = i / n;
	printf("Average word length:%.1lf\n", average);
	
	return 0;
 } 

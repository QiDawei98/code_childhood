#include <stdio.h>

int main(void)
{
	int num1, num2, denom1, denom2, result_num, result_denom;
	char ch;
	
	printf("Enter two fractions seperated by a plus sign, a minus sign, a times sign or a division sign :");
	scanf("%d/%d%c%d/%d", &num1, &denom1,&ch, &num2, &denom2);
	
	switch (ch){
	  case '+':
	  	result_denom = denom1 * denom2;
	  	result_num = num1 * denom2 + num2 * denom1;
	  	break;
	  case '-':
	  	result_denom = denom1 * denom2;
	  	result_denom = num1 * denom2 - num2 * denom1;
	  	break;
	  case '*':
	  	result_denom = denom1 * denom2;
	  	result_num = num1 * num2;
	  	break;
	  case '/':
	  	result_denom = denom1 * num2;
	  	result_num = num1 * denom2;
	  	break;
	  }
	  printf("The result is %d/%d", result_num, result_denom);
	  
	  return 0;
}

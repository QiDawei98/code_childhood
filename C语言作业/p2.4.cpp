#include <stdio.h>
int main (void)
{
	float original_amount;
	
	printf("Enter an amount: ");
	scanf("%f",&original_amount);
	printf("With tax added: $%.2f",original_amount*1.05f);
	
	return 0;

	}                                                                         

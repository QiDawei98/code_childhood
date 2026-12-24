#include <stdio.h>

int main(void)
{
	float term = 1.0f, value = 1.0f;
	float n = 1.0f, i;
	
	printf("Enter a number: ");
	scanf("%f", &n);
	
	for (i = 1.0f; i <= n; i++){
		term /= i;
		value += term; 
	}
	printf("The approximate value of e is %f", value);
	
	return 0;
 } 

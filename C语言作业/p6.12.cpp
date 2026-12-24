#include <stdio.h>

int main(void)
{
	float term = 1.0f, value = 1.0f;
	float i = 1.0f, n;
	
	printf("Enter ε："); 
	scanf("%f", &n);
	
	while(term > n){
		term /= i;
		value += term;
		i++;
	} 
	printf("The approximate value of e is %f", value);
	
	return 0;
}

#include <stdio.h>

int main(void)
{
	float i, j;
	
	printf("Enter a number: ");
	scanf("%f", &j);
	i = j;
	
	while (j > 0){
		printf("Enter a number: ");
		scanf("%f", &j);
		if(j > i)
		  i = j;
	}  
	
	printf("\nThe largest number entered was %f\n", i);
	
	return 0;
 } 

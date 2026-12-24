#include <stdio.h>

int main(void)
{
	double n, sum;
	
	printf("This program sums a series of numbers\n");
	printf("Enter numbers (0 to terminate):");
	
	scanf("%lf", &n);
	while(n != 0){
		sum += n;
		scanf("%lf", &n);
	}
	printf("The sum is: %lf\n", sum);
	
	return 0;
}

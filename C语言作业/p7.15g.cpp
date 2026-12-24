#include <stdio.h>

int main(void)
{
	long double i, n, sum = 1.0L;
	
	printf("Enter a positive integer :");
	scanf("%Lf", &n);
	//printf("%Lf  %Lf  %Lf\n", i, n, sum);  //这句是另加的。 
	for (i = 1.0L; i <= n; i++){
		sum *= i;
		//printf("%Lf\n", sum);  //这句是另加的。 
	}
	
	//printf("%Lf\n", i);  //这句是另加的。 
	printf("Factorial of %Lf : %Lf\n", n, sum);
	
	return 0;
}

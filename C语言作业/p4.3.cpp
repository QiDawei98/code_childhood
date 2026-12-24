#include<stdio.h>

int main(void)
{
	int n;	
	
	printf("Enter a three-digit number:");
	scanf("%d", &n);
	
	printf("%d\n", (n / 100) + 10 * ((n / 10) % 10) + 100 * (n % 10));
	
	return 0;
	
}

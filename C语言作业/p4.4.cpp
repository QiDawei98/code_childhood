#include <stdio.h>

int main(void)
{
	int n, a, b, c, d, e;
	
	printf("Enter a number between 0 and 32767:");
	scanf("%d", &n);
	
	a = n % 8;
	b = n / 8 % 8;
	c = n / 64 % 8;
	d = n / 512 % 8;
    e = n / 4096 % 8;
    
    printf("In octal, your number is:%d%d%d%d%d", e, d, c, b, a);
    
    return 0;
}

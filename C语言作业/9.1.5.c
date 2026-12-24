#include <stdio.h>

int num_digits(int);

int main(void){
	int n;
    
    printf("Enter a integer: ");
    scanf("%d", &n);
	printf("This integer has %d digit(s).\n", num_digits(n));
    
    return 0;
}

int num_digits(int n)
{
	int i = 0;
	
	while(n > 0) {
		n /= 10;
		i++;		
	}
	return i;
}

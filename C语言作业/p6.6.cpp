#include <stdio.h>

int main(void)
{
	int i, n;
	
	printf("Enter a number: ");
	scanf("%d", &n);
	
	if ( n % 2 == 1)
	  for (i = 2; i < n; i += 2){
	  	printf("%d\n", i * i);
	  }
	else
	  for (i = 2; i < n; i += 2){
	  	printf("%d\n", i * i);
	  }
	  return 0;
}

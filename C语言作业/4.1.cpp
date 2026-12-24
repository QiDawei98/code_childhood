#include<stdio.h>

int main(void)
{
	int i, j;
	
	printf("i =");
	scanf("%d", &i);
	printf("j =");
	scanf("%d", &j);
	
	printf("(-i) / j = %d\n", (-i) / j);
	printf("-(i / j) = %d\n", -(i / j));
	
	return 0;
}

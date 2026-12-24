#include <stdio.h>

int main(void)
{
	int i, j;
	char s[123];
	
	printf("Enter: ");
	scanf("%d%s%d", &i, s, &j);
	printf("%d %s %d\n", i, s, j);
	
	return 0;
}

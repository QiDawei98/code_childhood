#include <stdio.h>
#include <stdbool.h>

int main(void)
{
	bool weekend[7] = {[0] = true, [6] = true};
	
	int i = 0, n = 6;
	for (i = 0; i <= n; i++) {
		printf("%d", weekend[i]);
	}
	return 0;
 } 

#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
	int i, sum = 0;
	int a[argc];
	
	for(i = 0; i < argc; i++) 
		a[i] = atoi(argv[i]);
	
    for(i = 0; i < argc; i++)
      sum += a[i];
      
    printf("Total: %d\n", sum);
    return 0;
}


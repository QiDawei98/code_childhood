#include <stdio.h>

int main(void)
{
#define ENGLISH
#ifdef ENGLISH
	printf("Insert Disk 1\n");
#endif

#define FRENCH
#ifdef FRENCH
	printf("Inserez Le Disque 1\n");
#endif

#define SPANISH
#ifdef SPANISH
	printf("INSERTE El Disco 1\n");
#endif
	
	return 0;
}

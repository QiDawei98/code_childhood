#include <stdio.h>

int main(void)
{
	char first_name, last_name[20];
	int i, j;
	
	printf("Enter a first and last name:");
	
	while ((first_name = getchar()) == ' ')
	  ;
	
	while (getchar() != ' ')
	  ;
	  
	while ((last_name[0] = getchar()) == ' ')
	  ;
	
	for(i = 1; last_name[i - 1] != ' ' && last_name[i - 1] != '\n'; i++) {
	  last_name[i] = getchar();	
	}
//  char ch;
//	for(i = 1;; i++) {
//   	ch = getchar();
//    	if (ch != ' ' && ch != '\n')
//    	  last_name[i] = ch;
//    	else
//    	  break;
//	}
	
	for(j = 0; j < (i - 1); j++) {
		printf("%c", last_name[j]);
	}
	
	printf(" , %c\n", first_name);
	
	return 0;
}

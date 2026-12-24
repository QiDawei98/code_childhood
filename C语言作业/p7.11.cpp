#include <stdio.h>

int main(void)
{
	char first_name, last_name;
	
	printf("Enter a first name and a last name:");
	
	while ((first_name = getchar()) == ' ')
	  ;
	  
	while (getchar() != ' ')
	  ;
	  
	while ((last_name = getchar()) == ' ')
	  ;
	putchar(last_name);

	 while ((last_name = getchar()) != '\n') {
        if (last_name == ' ')
            ;
        else
            putchar(last_name);
    }
	  
	printf(", %c\n", first_name);
	
	return 0;
}

#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>
#include <string.h>

bool test_extension(const char *file_name,
                    const char *extension);
                    
int main(void)
{
	char file_name[123], extension[123];
	
	printf("Enter the file's name: ");
	scanf("%s", file_name);
	printf("Enter the file's extenison name: ");
	scanf("%s", extension);
	
	printf("The result of function test_extension is %d.\n", test_extension(file_name, extension));
	return 0;
}

bool test_extension(const char *file_name,
                    const char *extension)
{
	  while(*file_name++ != '.')
	    ;
	    
	   while(*file_name) 
		if(toupper(*file_name++) != toupper(*extension++))
	       return false;
       return true;	
}

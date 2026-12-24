#include <stdio.h>
#include <string.h>

void get_extension(const char *file_name, char *extension);

int main(void)
{
	char file_name[123], extension[123];
	
	printf("Enter a file's name: ");
	scanf("%s", file_name);
	
	get_extension(file_name, extension);
	printf("The file's extension name is %s.\n", extension);
	
	return 0;
}

void get_extension(const char *file_name, char *extension)
{
	int i;
	
	for (i = 0; i <= strlen(file_name); i++) {
		if (file_name[i] == '.')
		  break;
	}
	
	strcpy(extension, &file_name[i + 1]);
}

#include <stdio.h>
#include <string.h>

void reverse_name(char *name);
int read_line(char str[], int n);

int main(void)
{
	char name[123];
	
	printf("Enter a first and last name: ");
	read_line(name, 123);
	reverse_name(name);
	printf("%s\n", name);
	
	return 0;
}

void reverse_name(char *name)
{
	char first_name[2], last_name[123];
	int i, j;
	
	for (i = 0; i < 123 && name[i] == ' '; i++)
	  ;
    first_name[0] = name[i];
    first_name[1] = 0;
    for (; i < 123 && name[i] != ' '; i++)
      ;
    for (; i < 123 && name[i] == ' '; i++)
      ;
    for (j = i; j < 123 && name[j] != ' '; j++)
      last_name[j - i] = name[j];
      
    strcpy(name, last_name);
    strcat(name, ",");
    strcat(name, first_name);
}

int read_line(char str[], int n)
{
	int ch, i = 0;
	
	while ((ch = getchar()) != '\n')
	  if (i < n)
	    str[i++] = ch;
	str[i] = '\0';
	return 0;
}

#include <stdio.h>

#define STRINGLIZE(x) #x
#define STRINGLIZE2(x) STRINGLIZE(x)
#define LINE_FILE "line " STRINGLIZE2(__LINE__) " of file " __FILE__

int main(void)
{
	const char *str = LINE_FILE;
	puts(str);
	return 0;
}

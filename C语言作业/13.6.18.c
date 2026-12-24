#include <stdio.h>

void remove_filename(char *url);

int main(void)
{
	char url[123] = {"http://www.knking.com/index.html"};
	
	remove_filename(url);
	
	puts(url);
	return 0;
}

void remove_filename(char *url)
{
	int i = 0;
	
	while(*url) {
		if (*url == '/')
		  i++;
		if (i == 3) {
		  *url = 0;
		  break;
	    }
	    else
	      url++;
	}
}

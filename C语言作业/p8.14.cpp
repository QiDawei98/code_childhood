#include <stdio.h>

int main(void)
{
	char words[1000];
	int i, j, k;
	
	printf("Enter a sentence:");
	
	words[0] = getchar();
	for(i = 1; words[i - 1] != '.' && words[i - 1] != '!' && words[i - 1] != '?'; i++) {
		words[i] = getchar();
		//printf("  1\n");
		//printf("%c\n", words[i]);
	}
	//printf("   %c\n", words[i - 1]);
	for(j = i - 2; j > 0; j--) {
		if (words[j] == ' ') {
			for(k = (j + 1);; k++) {
				if(words[k] != ' ' && words[k] != '!' && words[k] != '?' && words[k] != '.') {
				  putchar(words[k]);
				 // printf("(%d %d %d)", i, j, k);
			    }
				else
				  break;
			}
			putchar(' ');
		}
	}
	
	for (j = 0;; j++) {
		if (words[j] != ' ')
		  putchar(words[j]);
		else
		  break;
	}
	
	printf("%c\n", words[i - 1]);
	
	return 0;
}

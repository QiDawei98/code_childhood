#include <stdio.h>

#define WORD_LEN 30
#define WORD_AMOUNT 30

int main(void)
{
	char sentence[WORD_AMOUNT][WORD_LEN + 1];
	int i = 0, j = 0, k;
	char ch;
	
	printf("Enter a sentence: ");
	for(;;) {
		ch = getchar();
//		printf("read: %c\n", ch);
		if(ch == '.' || ch == '?' || ch == '!'){
            sentence[i][j] = 0;
//		    printf("break;\n");
			break;
		}
		else if(ch == ' ') {
			sentence[i][j] = 0;
//			printf("%d, %s\n", i, sentence[i]);
			i++;
			j = 0;
			continue;
		}
		else {
			sentence[i][j] = ch;
//			printf("save: %c\n", sentence[i][j]);
			j++;
		}
	}
	
	printf("Reversal of sentences: ");
	for(k = i; k > 0; k--)
	  printf("%s ", sentence[k]);
	printf("%s%c\n", sentence[0], ch);
	return 0;
}

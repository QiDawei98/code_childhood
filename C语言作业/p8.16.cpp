#include <stdio.h>

int main(void)
{
	int letter[26] = {0};
	int i;
	char ch;
	
	printf("Enter the first word:");
	for(i = 0;; i++) {
		ch = getchar();
		if (ch == '\n')
		  break;
	    letter[ch - 'a']++;
	}
	printf("Enter the second word:");
	for(i = 0;;i++) {
		ch = getchar();
		if (ch == '\n')
		  break;
		letter[ch - 'a']--;
	}
	
	for (i = 0; i < 26; i++){
		if (letter[i] != 0)
		  break;
	}
	
	if (i == 26) 
	  printf("The words are anagrams.\n");
	else 
	  printf("The words not anagrams.\n");
	  
	return 0;
}

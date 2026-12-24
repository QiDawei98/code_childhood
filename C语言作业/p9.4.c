#include <stdio.h>
#include <stdbool.h>

void read_word(int []);
bool equal_array(int [], int []);

int main(void)
{
	int counts1[26] = {0}, counts2[26] = {0};
	
	read_word(counts1);
	read_word(counts2);
	
	if (equal_array(counts1, counts2))
	  printf("The words are anagrams.\n");
	else 
	  printf("The words are not anagrams.\n");
	  
	  return 0;
}

void read_word(int counts[])
{
	int i;
	char ch;
	
	printf("Enter a word: ");
	for (i = 0;;i++) {
		ch = getchar();
		if (ch == '\n')
		  break;
		  counts[ch - 'a']++;
	}
}

bool equal_array (int counts1[], int counts2[])
{
	int i;
	
	for (i = 0; i < 26; i++) {
		if (counts1[i] != counts2[i])
		  break;
	}
	if (i == 26)
	  return true;
	else 
	  return false;
}

#include <stdio.h>

int main(void)  
{
	char ch[16];
	int i, j;
	char n;//
		
	printf("Enter phone number:");
	for (i = 0;ch[i - 1] != '\n';i++) {
		ch[i] = getchar();
	}
//    for (i = 0;;) {
//    	n = getchar();
//    	if (n != '\n')
//    	  ch[i] = n;
//    	else 
//    	  break;
//   	i++;  
//	}
	
	for (j = 0; j < i; j++) {  
	  if (ch[j] == 'A' || ch[j] == 'B' || ch[j] == 'C')
	    putchar('2');
	  else if (ch[j] == 'D' || ch[j] == 'E' || ch[j] == 'F')
	    putchar('3');
	  else if (ch[j] == 'G' || ch[j] == 'H' || ch[j] == 'I')
	    putchar('4');
	  else if (ch[j] == 'J' || ch[j] == 'K' || ch[j] == 'L')
	    putchar('5');
	  else if (ch[j] == 'M' || ch[j] == 'N' || ch[j] == 'O')
	    putchar('6');
	  else if(ch[j] == 'P' || ch[j] == 'Q' || ch[j] == 'R' || ch[j] == 'S')
	    putchar('7');
	  else if(ch[j] == 'T' || ch[j] == 'U' || ch[j] == 'V')
	    putchar('8');
	  else if(ch[j] == 'W' || ch[j] == 'X' || ch[j] == 'Y' || ch[j] == 'Z')
	    putchar('9');
	  else
	    putchar(ch[j]);
	}
	
	putchar('\n');
	
	return 0;
}

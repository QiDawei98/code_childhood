#include <stdio.h>
#include <ctype.h>

int main(void) {
	char a[1000];
	int i, n = 0;
	
	printf("Enter a message:");
	
	for (i = 0; (a[i] = getchar()) != '\n'; i++) {
	 // printf("%d %d a\n", i, n); 
	  n++;
   }                                          
   
   
/*   char ch;
   for (i = 0; (ch = getchar()) != '\n'; i++) {
   	 a[i] = ch;
   	 n++;
   }
*/   
    
/*    char ch;
    while ((ch = getchar()) != '\n') {
        a[n] = ch;
        n++;
        }
*/   
	
	printf ("In B1FF-speak: ");
	for (i = 0; i <= n; i++) {
		switch (toupper(a[i])) {
		  case 'A':	printf("4");
		  			break;
		  case 'B':	printf("8");
		  			break;
		  case 'E':  printf("3");
		  			break;
		  case 'I':  printf("1");
		            break;
		  case 'O':  printf("0");
		            break;
		  case 'S':  printf("5");
		  			break;
		  default:  printf("%c", toupper(a[i]));
		  			break; 			
		}
	//	printf("%d %d b\n", i, n); 
	}
	
	printf("!!!!!!!!!!\n");
	
	return 0;
}

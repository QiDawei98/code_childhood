#include <stdio.h>

int main(void)
{
	char ch1, ch2;
	double i, j, k, sum;
	
	printf("Enter an expression:");
	
    scanf("%lf", &i);
    ch1 = getchar();
    scanf("%lf", &j);
    ch2 = getchar();
	scanf("%lf", &k);
    
	switch (ch1){
    	case '+':	sum = i + j;
					break;
		case '-':	sum = i - j;
					break;
		case '*':	sum = i * j;
		            break;
		case '/':	sum = i / j;
					break; 
    	           
	}
	
    switch (ch2){
		case '+':	sum = sum + k;
					break;
		case '-':	sum = sum - k;
		            break;
		case '*':	sum = sum * k;
					break;
		case '/':	sum = sum / k;
		            break;
	}
	
	printf("Value of expression: %.1lf\n", sum);
	
	return 0;
}

#include <stdio.h>

float compute_GPA(char[], int);

int main(void)
{
	int i, n;
	char grades[n];
	
	printf("How many courses do you have? ");
	scanf("%d", &n);
	getchar();
	printf("Enter the grades.");
	for (i = 0; i < n; i++) {
		scanf(" %c", &grades[i]);
	}
	
//	printf("%d\n", i);
//	for (i = 0; i < n; i++) {
//		printf("2%c\n", grades[i]);
//	}
	
	printf("Your GPA is %.1f.\n", compute_GPA(grades, n));
	
	return 0;
}

float compute_GPA(char grades[], int n)
{
	int i, sum = 0;
	float average;
	
	for (i = 0; i < n; i++) {
		switch (grades[i]) {
			case 'A':  sum += 4;
				       break;
			case 'B':  sum += 3;
			           break;
			case 'C':  sum += 2;
			           break;
			case 'D':  sum += 1;
			           break;
		}
	}
	
	average = (float)sum / (float)n;
	
	return average;
}

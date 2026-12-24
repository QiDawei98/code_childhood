#include <stdio.h>

int main(void)
{
	int grade[5][5] = {0}, 
	average_student[5] = {0}, sum_student[5] = {0}, average_subject[5] = {0}, sum_subject[5] = {0},
	max_subject[5], min_subject[5], i, j;
	
	for (i = 0; i < 5; i++) {
		printf("Enter student_%d : ", i + 1);
		for (j = 0; j < 5; j++) {
			scanf("%d", &grade[i][j]);
		}
	}
	
	for (i = 0; i < 5; i++) {
		for (j = 0; j < 5; j++) {
			sum_student[i] += grade[i][j];
		}
	}
	
	for (i = 0; i< 5; i++) {
		average_student[i] = sum_student[i] / 5;
	}
	
	for (j = 0; j < 5; j++) {
		for (i = 0; i < 5; i++) {
			sum_subject[j] += grade[i][j];
		}
    }
	
	for (j = 0; j < 5; j++) {
		average_subject[j] = sum_subject[j] / 5; 
	}
	
	for (j = 0; j < 5; j++) {
		if (grade[0][j] < grade[1][j]) {
			max_subject[j] = grade[1][j];
			min_subject[j] = grade[0][j];
		}
		else {
			max_subject[j] = grade[0][j];
			min_subject[j] = grade[1][j];
		}
	
		for (i = 2; i < 5; i++) {
			if (grade[i][j] > max_subject[j])
			  max_subject[j] = grade[i][j];
			else if (grade[i][j] < min_subject[j]) 
			  min_subject[j] = grade[i][j];
		}
	}
	
		for (i = 0; i < 5; i++) {
			printf("student_%d:    sum:%d    average:%d\n", i + 1, sum_student[i], average_student[i]);
		}
		
		for (j = 0; j < 5; j++) {
			printf("subject_%d:    average:%d    max:%d    min:%d\n",
			j, average_subject[j], max_subject[j], min_subject[j]);
 		}
		
	return 0;
}

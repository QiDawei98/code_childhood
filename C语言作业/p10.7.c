#include <stdio.h>

#define MAX_DIGITS 10

const int segments[10][7] = {{1, 1, 1, 1, 1, 1, 0},    
                             {0, 1, 1, 0, 0, 0, 0},
                             {1, 1, 0, 1, 1, 0, 1},
                             {1, 1, 1, 1, 0, 0, 1},
                             {0, 1, 1, 0, 0, 1, 1},
                             {1, 0, 1, 1, 0, 1, 1},
                             {1, 0, 1, 1, 1, 1, 1},
                             {1, 1, 1, 0, 0, 0, 0},
                             {1, 1, 1, 1, 1, 1, 1},
                             {1, 1, 1, 1, 0, 1, 1}};    
char digits[3][MAX_DIGITS * 4];

void clear_digits_array(void);
void process_digit (int digit, int position);
void print_digits_array(void);

int position = 0;

int main(void)
{
	
	char ch;
	
	clear_digits_array();
	
	printf("Enter a number: ");
	while(position < MAX_DIGITS) {
		ch = getchar();
		if (ch >= '0' && ch <= '9'){
			process_digit(ch - '0', position);
			position++;
		}
		else if (ch = '\n')
		  break;
	}
	
	print_digits_array();
	
	return 0;
}

void clear_digits_array(void)
{	
	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < MAX_DIGITS * 4; j++) {
			digits[i][j] = ' ';
		}
	}

}

void process_digit (int digit, int position)
{
	int i;

    for (i = 0; i < 7; i++) {
        if (segments[digit][i] == 1) {
            switch (i) {
            case 0: digits[0][1 + position * 4] = '_'; break;    
            case 1: digits[1][2 + position * 4] = '|'; break;
            case 2: digits[2][2 + position * 4] = '|'; break;
            case 3: digits[2][1 + position * 4] = '_'; break;
            case 4: digits[2][0 + position * 4] = '|'; break;
            case 5: digits[1][0 + position * 4] = '|'; break;
            case 6: digits[1][1 + position * 4] = '_'; break;
            }
        }
    }
}

void print_digits_array(void)
{
	int i, j;
	
	for (i = 0; i < 3; i++) {
		for (j = 0; j <  position * 4 - 1; j++) {
			printf("%c", digits[i][j]);
		}
		printf("\n");
	}
}

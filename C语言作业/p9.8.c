#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int roll_dice(void);
bool play_game(void);

int main(void)
{
	bool b;
	int i = 0, j = 0;
	char ch;

    srand((unsigned) time(NULL));
	
	if (play_game()){
	  i++;
	  printf("You win.\n");
    }
	else {
	  j++;
	  printf("You lost.\n");
    }
    
	for(;;){
		printf("Play again?");
		scanf("%c", &ch);
		switch (ch) {
			case 'Y': {
	            if (play_game()){
	              i++;
	              printf("You win.\n");
                }
	            else {
	              j++;
	            printf("You lost.\n");
                }
				break;
			}
			case 'N': {
				printf("Wins: %d Lossess: %d\n", i, j);
				return 0;
				break;
			}
		}
	}
}

int roll_dice(void)
{
	int a, b;
	
	a = rand() % 6 + 1;
	b = rand() % 6 + 1;
	
	return a + b;
}

bool play_game(void)
{
	int point, roll;
	
	point = roll_dice();
	printf("You rolled: %d\n", point);
	if (point == 7 || point == 11)
	  return true;
	else if (point == 2 || point == 3 || point == 12)
	  return false;
	printf("Your point is %d\n", point);
	
	for (;;)
	{
		roll = roll_dice();
		printf("You rolled: %d\n", roll);
		if (roll == 7)
		  return true;
		else if (roll == point)
	      return false;	
	}
}

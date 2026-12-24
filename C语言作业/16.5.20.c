#include <stdio.h>
#include <string.h>

#define N 5

enum { NORTH, SOUTH, EAST, WEST } direction;

int main(void)
{
	int x = 0, y = 0;
	char ch[N + 1];
	for (;;) {
		printf("Enter direction: ");
		gets(ch);
		
		if (strcmp(ch, "NORTH") == 0)
			direction = NORTH;
		else if (strcmp(ch, "SOUTH") == 0)
			direction = SOUTH;
		else if (strcmp(ch, "EAST") == 0)
			direction = EAST;
		else if (strcmp(ch, "WEST") == 0)
			direction = WEST;
		else
			return 0;
			
		switch (direction) {
			case NORTH: {
				y--;
				printf("x = %d, y = %d\n", x, y);
				break;
			}
			case SOUTH: {
				y++;
				printf("x = %d, y = %d\n", x, y);
				break;
			}
			case EAST: {
				x++;
				printf("x = %d, y = %d\n", x, y);
				break;
			}
			case WEST: {
				x--;
				printf("x = %d, y = %d\n", x, y);
				break;
			}            
		}
	}
}


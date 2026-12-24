/* Prints a one-month reminder list */

#include <stdio.h>
#include <string.h>

#define MAX_REMIND 50	/* maximum number of reminders */
#define MSG_LEN 60		/* max length of reminder message */

int read_line(char str[], int n);

int main(void)
{
	char reminders[MAX_REMIND][MSG_LEN+3];
	char day_str[3], hour_str[3], minute_str[3], msg_str[MSG_LEN+1];
	int day, hour, minute, i, j, i1, i2, num_remind = 0;
	
	for (;;) {
		if (num_remind == MAX_REMIND) {
			printf("-- No space left --\n");
			break;
		}
		
		printf("Enter day and reminder: ");
		scanf("%2d", &day);
		if (day == 0)
		  break;
		sprintf(day_str, "%2d", day);
		scanf("%2d:%2d", &hour, &minute);
		sprintf(hour_str, "%2d", hour);
		sprintf(minute_str, "%2d", minute);
		read_line(msg_str, MSG_LEN);
		
		for (i = 0; i < num_remind; i++) 
			if (strcmp(day_str, reminders[i]) < 0)
			  break;
		for(i1 = i; i1 < num_remind; i1++)
			if (strcmp(hour_str, &reminders[i1][4]) < 0)
			  break;
		for(i2 = i1; i2 < num_remind; i2++) 
		    if (strcmp(minute_str, &reminders[i2][6]) < 0)
		      break;
		
		
		for (j = num_remind; j > i2; j--)
		  strcpy(reminders[j], reminders[j - 1]);
		
		strcpy(reminders[i2], day_str);
		strcat(reminders[i2], " ");
		strcat(reminders[i2], hour_str);
		strcat(reminders[i2], ":");
		strcat(reminders[i2], minute_str);
		strcat(reminders[i2], " -");
		strcat(reminders[i2], msg_str);

		num_remind++;
    }
    
    printf("\nDay Reminder\n");
    for (i = 0; i < num_remind; i++)
      printf(" %s\n", reminders[i]);
      
    return 0;
}

int read_line(char str[], int n)
{
	int ch, i = 0;
	
	while((ch = getchar()) != '\n')
	  if (i < n)
	    str[i++] = ch;
	str[i] = '\0';
	return i;
}



/* Prints a one-month reminder list */

#include <stdio.h>
#include <string.h>

#define MAX_REMIND 50	/* maximum number of reminders */
#define MSG_LEN 60		/* max length of reminder message */

int read_line(char str[], int n);

int main(void)
{
	char reminders[MAX_REMIND][MSG_LEN+3];
	char date_str[3], month_str[3], msg_str[MSG_LEN+1];
	int date, month, i, i1, j, num_remind = 0;
	
	for (;;) {
		if (num_remind == MAX_REMIND) {
			printf("-- No space left --\n");
			break;
		}
		
		printf("Enter day and reminder: ");
		scanf("%2d/%2d", &month, &date);
		if (month == 0)
		  break;
		sprintf(month_str, "%2d", month);
		sprintf(date_str, "%2d", date);
		read_line(msg_str, MSG_LEN);
		
		for (i = 0; i < num_remind; i++) 
			if (strcmp(month_str, reminders[i]) < 0)
			  break;
		for (i1 = i; i1 < num_remind; i1++)
            if (strcmp(date_str, &reminders[i1][4]) < 0)
              break;
		for (j = num_remind; j > i; j--)
		  strcpy(reminders[j], reminders[j - 1]);
		  
		strcpy(reminders[i1], month_str);
		strcat(reminders[i1], "/");
		strcat(reminders[i1], date_str);
		strcat(reminders[i1], msg_str);
		
		num_remind++;
    }
    
    printf("Day Reminder\n");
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

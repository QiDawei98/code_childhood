/* Classifies a poker hand */

#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define NUM_RANKS 13
#define NUM_SUITS 4
#define NUM_CARDS 5

/* external variables */
//int num_in_rank[NUM_RANKS];
//int num_in_suit[NUM_SUITS];
int card[NUM_CARDS][2] = {0};
bool straight, flush, four, three;
int pairs; /*can be 0, 1, or 2 */

/* prototypes */
void read_cards(void);
void analyze_hand(void);
void print_result(void);

/**********************************************************
* main: Calls read_rads, analyze_hand, and print_result   *
*       repeatedly.                                       *
**********************************************************/
int main(void)
{
	for (;;) {
		read_cards();
		analyze_hand();
		print_result();
	}
}

/***********************************************************
*read_cards: Reads the cards into the external             *
*            variales num_in_rank and num_in_suit          *
*            checks for bad cards and duplicate cards      *
***********************************************************/
void read_cards(void)
{
//	bool card_exists[NUM_RANKS][NUM_SUITS];
	char ch, rank_ch, suit_ch;
	int rank, suit;
	
	bool bad_card, duplicate_card;
	int i, card_read = 0;
	
//	for (rank = 0; rank < NUM_RANKS; rank++) {
//		num_in_rank[rank] = 0;
//		for (suit = 0; suit < NUM_SUITS; suit++) 
//			card_exists[rank][suit] = false;
//		}
		
//		for (suit = 0; suit < NUM_SUITS; suit++)
//		  num_in_suit[suit] = 0;
		  
		  while (card_read < NUM_CARDS) {
		  	bad_card = false;
		  	
		  	printf("Enter a card: ");
		  	
		  	rank_ch = getchar();
		  	switch (rank_ch) {
		  		case '0':			exit(EXIT_SUCCESS);
		  		case '2':			rank = 0; break;
		  		case '3':			rank = 1; break;
		  		case '4':			rank = 2; break;
		  		case '5':			rank = 3; break;
		  		case '6':			rank = 4; break;
		  		case '7':			rank = 5; break;
		  		case '8':			rank = 6; break;
		  		case '9':			rank = 7; break;
		  		case 't': case 'T': rank = 8; break;
				case 'j': case 'J': rank = 9; break;
				case 'q': case 'Q': rank = 10; break;
				case 'k': case 'K': rank = 11; break;
				case 'a': case 'A': rank = 12; break;
				default :           bad_card = true; 
			  }
			  
			  suit_ch = getchar();
			  switch (suit_ch) {
			  	case 'c': case 'C': suit = 0; break;
			  	case 'd': case 'D': suit = 1; break;
			  	case 'h': case 'H': suit = 2; break;
			  	case 's': case 'S': suit = 3; break;
			  	default:            bad_card = true;
			  }
			  
			  while ((ch = getchar()) != '\n') 
			    if ((ch = getchar()) != ' ')  bad_card = true;
			    
			  if (bad_card){
			    printf("Bad card; ignored.\n");
			    continue;
			}
		//printf("1\n");
		duplicate_card = false;	 
		for (i = 0; i < card_read; i++) {
			if (card[i][0] == rank && card[i][1] == suit){
				printf("Duplicate card, ignored.\n");
				duplicate_card = true;
				break;
			}
		}
		//printf("2\n");
		if (!duplicate_card) {
			card[card_read][0] = rank;
			card[card_read][1] = suit;
			card_read++;
		}
     }
//     for (i = 0; i < 5; i++) {
//     	printf("%d%d  ", card[i][0], card[i][1]);
//	 }
//	 printf("\n");
}

/***********************************************************
* analyze_hand: Determines whether the hand contains a     *
*               straight, a flush, four-of-a kind,         *
*               and/or three-of-a-kind; determines the     *
*               number of pairs; stores the results into   *
*               the external variables straight, flush,    *
*               four, three, and pairs.                    *
***********************************************************/
void analyze_hand(void)
{
	int rank, suit, i, pass, run;
	
	straight = true;
	flush = true;
	four = false;
	three = false;
	pairs = 0;
	
	for (pass = 1; pass < NUM_CARDS; pass++) {
		//printf("pass = %d\n", pass);
		for (i = 0; i < NUM_CARDS - pass; i++) {
			//printf("i = %d card[i][0] = %d card[i + 1] = %d\n", i, card[i][0], card[i][1]);
		    rank = card[i][0];
			suit = card[i][1];
			if (card[i + 1][0] < rank) {
				//printf("1\n");
				card[i][0] = card[i + 1][0];
				card[i][1] = card[i + 1][1];
				card[i + 1][0] = rank;
				card[i + 1][1] = suit;
			}
		}
    }
	
	for (i = 1; i < NUM_CARDS; i++) {
		if (card[i][1] != card[0][1])
		  flush = false;
	}
	
	for (i = 0; i < NUM_CARDS - 1; i++) {
		if (card[i][0] + 1 != card[i + 1][0])
		  straight = false;
	}
	
	i = 0;
	while (i < NUM_CARDS) {
		run = 0;
		rank = card[i][0];
		do{
			run++;
			i++;
		} while (i < NUM_CARDS && card[i][0] == rank);
		switch(run) {
			case 2:	pairs++;		break;
			case 3:	three = true;	break;
			case 4: four = true;	break;
		}
	}
}

/***********************************************************
* print_result: Prints the classification of the hand,     *
*               based on the values of the external        *
*               variables straight, flush, four, three     *
*               and pairs.                                 *
***********************************************************/
void print_result (void)
{
	if (straight && flush) printf("Straight flush");
	else if (four)         printf("Four of a kind");
	else if (three &&
	         pairs == 1)   printf("Full house");
    else if (flush)           printf("Flush");
    else if (straight)     printf("Straight");
    else if (three)        printf("Three of a kind.");
    else if (pairs == 2)   printf("Two pairs");
    else if (pairs == 1)   printf("Pair");
    else                   printf("High card");
    
    printf("\n\n");
}

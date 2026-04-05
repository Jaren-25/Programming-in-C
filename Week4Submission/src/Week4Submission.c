/*
 ============================================================================
 Name        : Week4Submission.c
 Author      : 
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>

struct Bank{
		int acntNumber;
		char name[80];
		float balance;
		struct Bank *next;
};

struct Bank;

void Input(struct Bank *accPtr);
void Display(struct Bank *accPtr);
void DisplayAll(struct Bank *account1, struct Bank myBank);

int main(void) {

	struct Bank myBank;

	//Input(&myBank);

	//Display(&myBank);



	struct Bank *account1 = NULL;
	struct Bank *account2 = NULL;
	struct Bank *account3 = NULL;

	account1 = (struct Bank *) malloc(sizeof(struct Bank));
	account2 = (struct Bank *) malloc(sizeof(struct Bank));
	account3 = (struct Bank *) malloc(sizeof(struct Bank));

	account1->next = account2;
	account2->next = account3;
	account3->next = NULL;

	DisplayAll(account1, myBank);

	//printf("!!!Hello World!!!"); /* prints !!!Hello World!!! */
	return EXIT_SUCCESS;
}

void Input(struct Bank *accPtr){
	printf("Enter account number: ");
	scanf("%d", &accPtr -> acntNumber);

	printf("Enter account name: ");
	scanf("%s", accPtr -> name);

	printf("Enter balance: ");
	scanf("%f", &accPtr -> balance);

}

void Display(struct Bank *accPtr){
	printf("Account info: Number: %d ", accPtr -> acntNumber);
	printf("Name: %s ", accPtr -> name);
	printf("Balance: $%.2f \n", accPtr -> balance);
}

void DisplayAll(struct Bank *account1, struct Bank myBank){
	struct Bank *current = account1;
	while(current != NULL){
		Input(&myBank);
		Display(&myBank);
		current = current->next;
	}


}

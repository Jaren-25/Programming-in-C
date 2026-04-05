/*
 ============================================================================
 Name        : Week5Submission.c
 Author      : 
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Bank{
		int acntNumber;
		char name[80];
		float balance;
		struct Bank *next;
}Bank;

Bank* createNode(int acntNumber, char name[], float balance) {
    Bank* newNode = (Bank*)malloc(sizeof(Bank));
    newNode->acntNumber = acntNumber;
    strcpy(newNode->name, name);
    newNode->balance = balance;
    newNode->next = NULL;
    return newNode;
}

void addAccount(Bank** head, int acntNumber, char name[], float balance) {

    Bank* newNode = createNode(acntNumber, name, balance);

    //newNode = (struct Bank *) malloc(sizeof(struct Bank));

    if (*head == NULL) {
        *head = newNode;
        return;
    }
    Bank* temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
    printf("Account %d added successfully.\n", acntNumber);
}

Bank* findBankID(Bank* head, int acntID){
	Bank* current = head;

	while (current != NULL){
		if (current->acntNumber == acntID){
			return current;
		}
		current = current->next;
	}
	return NULL;
}



struct Bank;

void Input(struct Bank *account);
void Display(struct Bank *account);
void DisplayAll(struct Bank *account1, struct Bank myBank);

int main(void) {

	int menuInput = -1;
	int findAcnt = 0;

	struct Bank myBank;

	struct Bank *account1 = NULL;

	account1 = (struct Bank *) malloc(sizeof(struct Bank));

	account1->acntNumber = 0;
	strcpy(account1->name, "");
	account1->balance = 0.0f;
	account1 = NULL;


	while(menuInput != 0){

		printf("Main Menu:\n");
		printf("1. Add account\n");
		printf("2. Display all accounts\n");
		printf("3. Find account\n");
		printf("4. Edit account\n");
		printf("0. Quit program\n");
		scanf("%d", &menuInput);

		if(menuInput == 1){
			Input(&myBank);
			//account1->acntNumber = myBank.acntNumber;
			//strcpy(account1->name, myBank.name);
			//account1->balance = myBank.balance;
			addAccount(&account1, myBank.acntNumber, myBank.name, myBank.balance);
		}

		else if(menuInput == 2){
			DisplayAll(account1, myBank);
		}

		else if(menuInput == 3){
			printf("Enter the account number to find: ");
			scanf("%d", &findAcnt);

			Bank *resultNode = findBankID(account1, findAcnt);

			if(resultNode != NULL){
				Display(resultNode);
			}
			else{
				printf("Please enter a valid account number");
			}
		}

		else if(menuInput == 4){
			printf("Enter the account number to find: ");
			scanf("%d", &findAcnt);
			Bank *resultNode = findBankID(account1, findAcnt);
			if(resultNode != NULL){
				Display(resultNode);
				Input(resultNode);
				Display(resultNode);
			}
			else{
				printf("Please enter a valid account number");
			}
		}

		else if(menuInput == 0){
			return EXIT_SUCCESS;
		}
	}
}

void Input(struct Bank *account){
	printf("Enter account number: ");
	scanf("%d", &account -> acntNumber);

	printf("Enter account name: ");
	scanf("%79s", account -> name);

	printf("Enter balance: ");
	scanf("%f", &account -> balance);

}

void Display(struct Bank *account){
	printf("Account info: Number: %d ", account -> acntNumber);
	printf("Name: %s ", account -> name);
	printf("Balance: $%.2f \n", account -> balance);
}

void DisplayAll(struct Bank* head, struct Bank myBank){
	struct Bank* current = head;
	while(current != NULL){
		//Input(&myBank);
		Display(current);
		current = current->next;
	}


}

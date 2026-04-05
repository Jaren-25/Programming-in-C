/*
 ============================================================================
 Name        : Week3Submissio.c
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
};


void Fun1(int);
void Fun2(int*);
struct Bank;
void Input(struct Bank *accPtr);
void Display(struct Bank *accPtr);

int main(void) {

	int numberInput = 0;

	printf("Input a number: \n");
	scanf("%d", &numberInput);

	Fun1(numberInput);
	printf("Main: %d\n", numberInput);

	Fun2(&numberInput);
	printf("Main: %d\n", numberInput);

	struct Bank myBank;

	Input(&myBank);

	Display(&myBank);


}

void Fun1(int para1){

	printf("Function1: %d\n", para1 += 3);

	return;
}

void Fun2(int *para2){
	printf("Function2: %d\n", *para2 += 3);

	return;

}


void Input(struct Bank *accPtr){
	printf("Enter account number: \n");
	scanf("%d", &accPtr -> acntNumber);

	printf("Enter account name: ");
	scanf("%s", accPtr -> name);

	printf("Enter balance: ");
	scanf("%f", &accPtr -> balance);
}

void Display(struct Bank *accPtr){
	printf("Account info: Number: %d ", accPtr -> acntNumber);
	printf("Name: %s ", accPtr -> name);
	printf("Balance: $%.2f", accPtr -> balance);
}



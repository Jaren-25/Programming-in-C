/*
 ============================================================================
 Name        : LinkedList1.c
 Author      : 
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct{
	int id;
	float balance;
	char name[80];
}Account;

typedef struct Node{
	Account account;
	struct Node *nextAccount;
}Node;

int main(void) {

	int num_customers = 1;

	Node head;

	//Account head[250];

	head.id = num_customers;
	num_customers++;

	printf("what is the beginning balance: ");
	scanf("%f", &head.balance);

	printf("What is the customer's name: ");
	scanf("%s", head.name);

	//Link customer2;


	printf("id = %d balance = %.2f, name = %s", head.id, head.balance, head.name);

	//head.balance = 27562.47;




	//printf("!!!Hello World!!!"); /* prints !!!Hello World!!! */
	return EXIT_SUCCESS;
}

/*
 ============================================================================
 Name        : try2.c
 Author      : 
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>

#define BOB 3

int add2numbers(int a, int b);

int main(void) {

	int i = 3;
	int j = 5;
	char myName[80];


	printf("Enter a value for i");

	scanf("%d", &i);

	int sum = add2numbers(i,j);
	//printf(sum);

	printf("Enter your name: ");
	scanf("%s", myName);
	printf("i %d, j %d\n", i, j);
	printf("!!!Hello World!!!\n"); /* prints !!!Hello World!!! */
	return EXIT_SUCCESS;
}

int add2numbers(int a, int b){
	return a + b;
}

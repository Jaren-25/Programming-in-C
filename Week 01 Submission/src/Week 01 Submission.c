/*
 ============================================================================
 Name        : Week.c
 Author      : 
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>


int main(void) {


	int i;
	printf("Enter an integer: \n");
	scanf("%d", &i);

	printf("%d\n",i);

	double j;
	printf("Enter a float: \n");
	scanf("%lf", &j);

	printf("%e\n",j);
	printf("%g\n",j);
	printf("%.2f\n", j);

	char userInput[80];
	printf("Enter a string: \n");
	scanf("%s", userInput);
	printf(userInput ,"\n");

	int k;
	int m;
	printf("Enter an integer: \n");
	scanf("%d", &k);

	printf("Enter another integer: \n");
	scanf("%d", &m);

	if (k > m){
		printf("%d\n", m);
	}
	else{
		printf("%d\n", k);
	}



	//puts("!!!Hello World!!!"); /* prints !!!Hello World!!! */
	return EXIT_SUCCESS;
}

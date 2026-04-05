/*
 ============================================================================
 Name        : Try1.c
 Author      : 
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>

int sum2Numbers(int a, int b);

int main(void) {
	
	int i = 0;
	int j = 4;
	
	//int loop_variable = 1;
	//while(loop_variable)
	//{
		//printf("This is a loop\n");
		//while forever loop
	//}
	
	//for(;;)
	//{
		//while forever loop
	//}
	
	char myString[80];
	printf("Enter a string: ");
	scanf("%s",myString);
	
	
	for(i = 0; i < 10; i = i + 5)
	{
		//better loop
		//if(i==7)
		  //break;
		  // bad form
		  
		 printf("%c", myString[i]);
	}
	
	//char my = 'c';
	
	switch(i){
	case 1:
		printf("This is a 1\n");
		break;
	case 2:
		printf("This is a 2\n");
		break;
	default:
		printf("This is something else\n");
		break;
	}
	
	int sum = sum2Numbers(i, j);
	printf("Sum = %d\n", sum);
	
	printf("!!!Hello World!!!"); /* prints !!!Hello World!!! */
	return EXIT_SUCCESS;
}

int sum2Numbers(int a, int b) {
	return a + b;
}

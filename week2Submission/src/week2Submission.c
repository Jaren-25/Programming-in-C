/*
 ============================================================================
 Name        : week2Submission.c
 Author      : 
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>

int minimum(int a, int b);

int main(void) {
	
	int numberInput = -1;
	int i = 0;
	int j = 0;
	float k = 0.00;
	int m = 0;
	float large = 0;
	float small = 1000;
	float average = 0;
	float total = 0;
	int a = 0;
	int b = 0;
	
	while (numberInput != 0){
		printf("Milk, Cheese, Eggs, Chicken, Rice\n"); 
		
		printf("Enter a number between 1-5: ");
		scanf("%d", &numberInput);
		
		switch(numberInput){
		case 1:
			printf("$2.50\n");
			break;
		case 2:
			printf("$3.00\n");
			break;
		case 3:
			printf("$5.00\n");
			break;
		case 4:
			printf("$10.50\n");
			break;
		case 5:
			printf("$1.50\n");
			break;
		case 0:
			printf("Goodbye\n");
			break;
		default:
			printf("Please enter a valid number\n");
			}
		}
		
		
	for (i = 1; i < 11; i++){
		printf("%d\n", i);
		}
		
		
	for (i = 10; i > 0; i--){
		printf("%d\n", i);
		}
		
		
	float numbers[10];
	while (j < 10){
		printf("Enter a float: ");
		scanf("%f", &k);
		numbers[j] = k;
		j++;
		//printf("%d", j);
	}
	
	for(m = 0; m < 10; m++){
		printf("%f\n", numbers[m]);
		if (numbers[m] > large){
			large = numbers[m];
		}
		if (numbers[m] < small){
			small = numbers[m];
		}
		
		total = total + numbers[m];
		
		}
	average = total / 10;
	
	printf("large: %f\n", large);
	printf("Small: %f\n", small);
	printf("Average: %f\n", average);
	
	printf("Enter a number: ");
	scanf("%d", &a);
	
	printf("Enter a second number: ");
	scanf("%d", &b);
	
	int mini = minimum(a,b);
	printf("The smaller number is: %d", mini);
	
	return EXIT_SUCCESS;
}


int minimum(int a, int b){
	if(a < b){
		return a;
	}
	else{
		return b;
	}
}
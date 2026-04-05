/*
 ============================================================================
 Name        : Final.c
 Author      : 
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>



typedef struct InputMY{
	int month;
	int year;
}InputMY;


void Input(struct InputMY *MonYear);
void getMonth(struct InputMY *MonYear);
void getYear(struct InputMY *MonYear);
int offset(struct InputMY *MonYear);
int daysYear(int year);
int daysMonth(int year, int month);
bool isLeapYear(int year);
void display(struct InputMY *MonYear, int year, int month, int offset, int daysMonth);
void displayHeader(int year, int month);
void displayTable(int year, int month, int offset, int daysMonth);


int main(void) {
	//printf("!!!Hello World!!!"); /* prints !!!Hello World!!! */

	struct InputMY MonYear;

	Input(&MonYear);
	getMonth(&MonYear);
	getYear(&MonYear);

	int year = MonYear.year;
	int month = MonYear.month;

	offset(&MonYear);

	daysYear(year);
	daysMonth(year, month);

	isLeapYear(year);

	//displayHeader(year, month);

	display(&MonYear, year, month, offset(&MonYear), daysMonth(year, month));



	return EXIT_SUCCESS;
}

void Input(struct InputMY *MonYear){
	printf("Enter Year (1753-Present): ");
	scanf("%d", &MonYear -> year);

	printf("Enter Month number: ");
	scanf("%d", &MonYear -> month);
}


void getMonth(struct InputMY *MonYear){
	if (MonYear ->month >= 1 && MonYear -> month <= 12){
		//printf("yay");

	}
	else{
		printf("Please enter a valid month (1-12) ");

	}
}


void getYear(struct InputMY *MonYear){
	if (MonYear -> year >= 1753 && MonYear -> year <= 2026){
		//printf("yay");

	}
	else{
		printf("Please enter a valid year (1753-2026) ");

	}
}

int offset(struct InputMY *MonYear){
	/*year - 1753 = total years
	 * somehow take each of those years and put them through daysYear and add them all up to get total days
	 * then get the month days and add them to that
	 */

	int years = MonYear->year - 1753;
	int months = MonYear->month - 1 ;
	int i;
	int days = 0;

	for (i = 0; i < years; i++){
		days = daysYear(1753 + i) + days;
		//printf("years %d ", years);
		//printf("Ydays: %d ",days);
	}

	for (i = 1; i <= months; i++){
		days = daysMonth(MonYear->year, i) + days;
		//printf("Months %d ", months);
		//printf("Mdays: %d ",days);
	}

	//printf("days: %d ",days);

	int offset = days % 7;

	//printf("offset: %d ", offset);

	return offset;

}

int daysYear(int year){
	if (isLeapYear(year)){
		//printf("LP366\n");
		return 366;
	}
	else{
		//printf("NLP365\n");
		return 365;
	}
}

int daysMonth(int year, int month){
	int days = 1;
	switch (month)
	{
	    case 1:
	    	case 3:
	    	case 5:
	    	case 7:
	    case 8:
	    	case 10:
	    	case 12:
	    		days = 31;
	        /* 31 days */
	    break;

	    	case 2:
	    		if(isLeapYear(year)){
	    			days = 29;
	    		}
	    		else{
	    			days = 28;
	    		}
	    		break;
	    default:
	        days = 30;
	        break;
	}
	return days;
}

bool isLeapYear(int year){
	if (year % 4 == 0){
		//printf("test");
	}
	switch(year){
		case 1800:
		case 1900:
		case 2100:
			return(0);
		break;

		default:
			return (year % 4 == 0);
	}
}



void display(struct InputMY *MonYear, int year, int month, int offset, int daysMonth){
	displayHeader(year, month);
	displayTable(year, month, offset, daysMonth);

}


void displayHeader(int year, int month){
	switch (month)
		{
		    case 1:
		    		printf("January, %d\n", year);
		    		break;
		    case 2:
		    		printf("February, %d\n", year);
		    		break;
		    	case 3:
		    		printf("March, %d\n", year);
		    		break;
		    	case 4:
		    		printf("April, %d\n", year);
		    		break;
		    	case 5:
		    		printf("May, %d\n", year);
		    		break;
		    	case 6:
		    		printf("June, %d\n", year);
		    		break;
		    	case 7:
		    		printf("July, %d\n", year);
		    		break;
		    case 8:
		    		printf("August, %d\n", year);
		    		break;
		    case 9:
		    		printf("September, %d\n", year);
		    		break;
		    	case 10:
		    		printf("October, %d\n", year);
		    		break;
		    	case 11:
		    		printf("November, %d\n", year);
		    		break;
		    	case 12:
		    		printf("December, %d\n", year);
		    		break;
		}


}

void displayTable(int year, int month, int offset, int daysMonth){

	int column = 1 + offset;

	printf("\n  Su  Mo  Tu  We  Th  Fr  Sa\n");

//	if((offset >= 0) & (offset < 6)){
//
//		for(int i = 1; i <= offset; i++){
//			printf("----");
//		}
//
//	}

	switch(offset)
	{
		case 1:
			for(int i = 1; i <= 8; i++){
				printf(" ");
			}
			break;
		case 2:
			for(int i = 1; i <= 12; i++){
				printf(" ");
			}
			break;
		case 3:
			for(int i = 1; i <= 16; i++){
				printf(" ");
			}
			break;
		case 4:
			for(int i = 1; i <= 20; i++){
				printf(" ");
			}
			break;
		case 5:
			for(int i = 1; i <= 24; i++){
				printf(" ");
			}
						break;
//		case 6:
//			for(int i = 1; i <= 28; i++){
//				printf("-");
//			}
//						break;

		default:
			printf("");
	}

	for(int i = 1; i <= daysMonth; i++){

		if(i < 10){
			printf("   %d", i);
			column++;
		}

		else{
			printf("  %d", i);
			column++;
		}

		if(column % 7 == 0){
			//printf(" Column: %d", column);
			printf("\n");

		}
	}
}

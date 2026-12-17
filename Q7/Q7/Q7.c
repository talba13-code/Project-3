/* ==================================================================
 Course : Computer Programming in C
 Department : Electrical Engineering, SCE Ashdod
 Assignment :  3     Question:  7
 Title : day of the week in a spesific date
 Students : Tal Bargil (ID 325761401)
 Submitted : 17/12/2026
 Environment : Visual Studio Community 2026, language C
 AI tools : none
 Description : 2 runs where you recive from user a date and calculate what day of the week it was 
 at this spesific date, accounting for leap year and if the value if within legal conditions
 ================================================================== */

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int isLeapYear(int year)
{
	if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))//checking conditions for leap year
		return 1;//returns 1 if it is a leap year
	else
		return 0;//returns 0 if it isn't a leap year
}

int dayOfWeek(int day, int month, int year) 
{
	int feb = 28;//sets february as a 28 days long month by defult
	if (isLeapYear(year) == 1)//checks if it is a leap year
		feb = 29;//changes feb to 29 days long
	if (month > 12 || month < 1)//checks if month value isn't legal
		return 7;//returns error value
	if (month == 1 || month == 3 || month == 5 || month == 7 || month == 8 || month == 10 || month == 12)//checks if the value of month is within this group of months
	{
		if (day > 31 || day < 1)//checks if days value isn't legal to this group of months
			return 7;//returns error value
	}
	else
	{
		if (month == 4 || month == 6 || month == 9 || month == 11)//checks if the value of month is within this group of months
		{
			if (day > 30 || day < 1)//checks if days value isn't legal to this group of months
				return 7;//returns error value
		}
		else
		{
			if (day > feb || day < 1)//checks if days value isn't legal to this group of months
				return 7;//returns error value
		}
	}
	int totalDays = 0;//starts total days as 0
	for (int i = 1900; i < year;i++)//loop of all the year between 1900 and user input year minus one
	{
		if (isLeapYear(i) == 1)//checks if it's leap year
			totalDays = totalDays + 366;//adds amount of days in a leap year
		else
			totalDays = totalDays + 365;//adds amount of days in a normal year
	}
    for (int i = 1;i < month;i++)//loop to add amount of days of user input year according to each month
    {
		if (i == 1 || i == 3 || i == 5 || i == 7 || i == 8 || i == 10 || i == 12)//checks if the value of the current month is within this group of months
			totalDays = totalDays + 31;//adds amount of days within this month group
		else
		{
			if (i == 4 || i == 6 || i == 9 || i == 11)//checks if the value of the current month is within this group of months
				totalDays = totalDays + 30;//adds amount of days within this month group
			else
				totalDays = totalDays + feb;//adds amount of days in februrary
		}
	}
    totalDays = totalDays + day - 1;//adds the rest of the days left not including the day we started
    return (totalDays + 1) % 7;//calculates the day of the week
}

void main()
{
	int year;//year that user enters
	int month;//month that user enters
	int day;//day that user enters
	printf("Enter day, month, year: ");//asks user to enter a day, a month and a year
	scanf(" %d %d %d", &day, &month, &year);//recives all data from user
	if (year > 2100 || year < 1900)//checks if year is legal
		printf("Year must be between 1900 and 2100");//error message
	else
	{
		switch (dayOfWeek(day, month, year))//returns different message according to value of function
		{
		case 6:
			printf("%d/%d/%d is a Saturday", day, month, year);//if value returned is 6, prints the date and what day is it
			break;
		case 5:
			printf("%d/%d/%d is a Friday", day, month, year);//if value returned is 5, prints the date and what day is it
			break;
		case 4:
			printf("%d/%d/%d is a Thursday", day, month, year);//if value returned is 4, prints the date and what day is it
			break;
		case 3:
			printf("%d/%d/%d is a Wednesday", day, month, year);//if value returned is 3, prints the date and what day is it
			break;
		case 2:
			printf("%d/%d/%d is a Tuesday", day, month, year);//if value returned is 2, prints the date and what day is it
			break;
		case 1:
			printf("%d/%d/%d is a Monday", day, month, year);//if value returned is 1, prints the date and what day is it
			break;
		case 0:
			printf("%d/%d/%d is a Sunday", day, month, year);//if value returned is 0, prints the date and what day is it
			break;
		default:
			printf("Invalid date");//if value returned is not 0-6 then prints error message
			break;
		}
	}
	printf("\n\n--- second run ---\n");//states start of the second run
	printf("Enter day, month, year: ");//asks user to enter a day, a month and a year
	scanf(" %d %d %d", &day, &month, &year);//recives all data from user
	if (year > 2100 || year < 1900)//checks if year is legal
		printf("Year must be between 1900 and 2100");//error message
	else
	{
		switch (dayOfWeek(day, month, year))//returns different message according to value of function
		{
		case 6:
			printf("%d/%d/%d is a Saturday", day, month, year);//if value returned is 6, prints the date and what day is it
			break;
		case 5:
			printf("%d/%d/%d is a Friday", day, month, year);//if value returned is 5, prints the date and what day is it
			break;
		case 4:
			printf("%d/%d/%d is a Thursday", day, month, year);//if value returned is 4, prints the date and what day is it
			break;
		case 3:
			printf("%d/%d/%d is a Wednesday", day, month, year);//if value returned is 3, prints the date and what day is it
			break;
		case 2:
			printf("%d/%d/%d is a Tuesday", day, month, year);//if value returned is 2, prints the date and what day is it
			break;
		case 1:
			printf("%d/%d/%d is a Monday", day, month, year);//if value returned is 1, prints the date and what day is it
			break;
		case 0:
			printf("%d/%d/%d is a Sunday", day, month, year);//if value returned is 0, prints the date and what day is it
			break;
		default:
			printf("Invalid date");//if value returned is not 0-6 then prints error message
			break;
	    }
		printf("\n");//goes down one line to make it look better
	}
}
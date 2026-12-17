/* ==================================================================
 Course : Computer Programming in C
 Department : Electrical Engineering, SCE Ashdod
 Assignment :  3     Question: 5
 Title : check if a valid number has odd or even amount of digits
 Students : Tal Bargil (ID 325761401)
 Submitted : 17/12/2026
 Environment : Visual Studio Community 2026, language C
 AI tools : when trying to enter a latter insted of a number on the first run i got the 
 expected result but the second run was skipped so i checked with gemini how to fix this issue
 Description : there are two runs of the same fnuction
 we get a number from the user, make sure it's a valid number (positive and not a char) 
 then use a function to calculate how many digits does the number has 
 the function returnes the amount then in the main function we check and print if it's and odd or even amount.
 ================================================================== */

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int countDigits(int number)
{
	int count = 0;//starts to count from 0
	while (number != 0)//repeating action until the number turns to 0
    {
		count++;//adds 1 to the count of digits of the number
		number = number / 10;//gets rid of the units of the number
	}
	return count;//returns amount of digits in users number
}

void main()
{
	int stuck;
	int number;//number of user
	printf("Enter a positive integer: ");//asks for a number from user
	if (scanf("%d", &number) != 1)//recives number from user and checks if it a number at all
	{
		while ((stuck = getchar()) != '\n' && stuck != EOF) {}//fixes stdin skipping on the second run
		printf("Invalid input");//error message
	}
	else
	{
		if (number<=0)//checks if it a positive number
			printf("Invalid input");//error message
		else
		{
			if (countDigits(number) % 2 == 0)//checks if the amount of digits of the jnumber is odd or even
				printf("even");//prints even
			else
				printf("odd");//prints odd
		}
	}
	printf("\n\n--- second run ---\n");//prints begining of the second run
	printf("Enter a positive integer: ");//asks for a number from user
	if (scanf("%d", &number) != 1)//recives number from user and checks if it a number at all
	{
		while ((stuck = getchar()) != '\n' && stuck != EOF) {}//fixes stdin skipping on the second run
		printf("Invalid input");//error message
	}
	else
	{
		if (number <= 0)//checks if it a positive number
			printf("Invalid input");//error message
		else
		{
			if (countDigits(number) % 2 == 0)//checks if the amount of digits of the jnumber is odd or even
				printf("even");//prints even
			else
				printf("odd");//prints odd
		}
	}
	printf("\n");//goes down one line
}
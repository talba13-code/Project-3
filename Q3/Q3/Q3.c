/* ==================================================================
 Course : Computer Programming in C
 Department : Electrical Engineering, SCE Ashdod
 Assignment :  3     Question: 3
 Title : creating a triangle that changes it looks for how big it is
 Students : Tal Bargil (ID 325761401)
 Submitted : 17/12/2026
 Environment : Visual Studio Community 2026, language C
 AI tools : none
 Description : we ask from the user how many lines does he want for a triangle to have 
 we make sure the amount is between 1-19.
 we call a custom function that creates that triangle with the inside of the triangle 
 being built numbers, each number is the sum of the 2 numbers above him. 
 finally we return to the main function and ask once again for a amount of line.
 ================================================================== */

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void printPascal(int numLines)
{
	int temp=1;//temp value of the nums in the triangle
	for (int n = 0; n < numLines;n++)//loop of the row in the triangle
	{
		for (int k = 0;k <= n;k++)//loop of the placement in the row
		{
			if (k > 0)//checks if its the first digit of the row
			{
				printf(" ");//prints space 
				temp = temp * (n - k + 1) / k;//calculating what is the value of the number placed here according to lines prior
			}
			printf("%d", temp);//prints the amount calculated
		}
		printf("\n");//goes one line down
	}
}

void main()
{
	int numLines;//lines of the triangle
	printf("Enter number of lines (1-19): ");//asks user for amount of lines 
	scanf(" %d", &numLines);//recives amount from user
	if (numLines < 1 || numLines>19)//checks the amount is between 1 and 19
		printf("\nnumLines must be between 1 and 19");//error message
	else
	{
		printf("\n");//goes down one line
		printPascal(numLines);//calls the function to print the triangle 
	}
	printf("\n--- second run ---\n");//states begining of the second run
	printf("Enter number of lines (1-19): ");//asks user for amount of lines 
	scanf(" %d", &numLines);//recives amount from user
	if (numLines < 1 || numLines>19)//checks the amount is between 1 and 19
		printf("\nnumLines must be between 1 and 19");//error message
	else
	{
		printf("\n");//goes down one line
		printPascal(numLines);//calls the function to print the triangle 
	}
}

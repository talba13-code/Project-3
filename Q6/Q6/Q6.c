/* ==================================================================
 Course : Computer Programming in C
 Department : Electrical Engineering, SCE Ashdod
 Assignment :       Question:
 Title : calculation of exponent
 Students : Tal Bargil (ID 325761401)
 Submitted : 17/12/2026
 Environment : Visual Studio Community 2026, language C
 AI tools : none
 Description : 2 runs where i make sure the numbers are not latters or negetive numbers,
 then i calculate the exponent and present the base, exponent and answer
 ================================================================== */

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

long long power(int base, int exponent)
{
	long long answer = base;//answer as long long because exponents make HUGE numbers
	if (exponent == 0)//checks if exponent is 0
		answer = 1;//if so answer is 1
	else 
	{
		for (int i = 1; i < exponent;i++)//repeats muliplication action amount of exponent times
		{
			answer = answer * base;//does multiplication once
		}
	}
	return answer;//returns value of caluculation
}


void main()
{
	int stuck;//int of stuck stdin
	int base;//value of base
	int exponent;//value of exponent
	printf("Enter base: ");//asks user to enter base value
	if (scanf(" %d", &base) != 1)//checks if base is a char
	{
		while ((stuck = getchar()) != '\n' && stuck != EOF) {}//makes sure the stdin is clean and doesn't make the program end early
		printf("Invalid input\n");//error message
	}
	else
	{
		if (base < 0)//checks if base has a negetive value
			printf("Invalid input\n");//error message
		else
		{
			printf("Enter exponent: ");//asks user for a exponent
			if (scanf(" %d", &exponent) != 1)//checks if exponent is a char
			{
				while ((stuck = getchar()) != '\n' && stuck != EOF) {}//makes sure the stdin is clean and doesn't make the program end early
				printf("Invalid input\n");//error message
			}
			else
			{
				if (exponent < 0)//checks if exponent has a negetive value
					printf("Invalid input");//error message
				else
				{
					long long answer = power(base, exponent);//calls function to get the value of the calculation
					printf("%d^%d = %lld", base, exponent, answer);//prints base, exponent and answer
				}
			}
		}
	}
	printf("\n--- second run ---\n");//prints begining of the second run
	printf("Enter base: ");//asks user to enter base value
	if (scanf(" %d", &base) != 1)//checks if base is a char
	{
		while ((stuck = getchar()) != '\n' && stuck != EOF) {}//makes sure the stdin is clean and doesn't make the program end early
		printf("Invalid input\n");//error message
	}
	else
	{
		if (base < 0)//checks if base has a negetive value
			printf("Invalid input\n");//error message
		else
		{
			printf("Enter exponent: ");//asks user for a exponent
			if (scanf(" %d", &exponent) != 1)//checks if exponent is a char
			{
				while ((stuck = getchar()) != '\n' && stuck != EOF) {}//makes sure the stdin is clean and doesn't make the program end early
				printf("Invalid input\n");//error message
			}
			else
			{
				if (exponent < 0)//checks if exponent has a negetive value
					printf("Invalid input");//error message
				else
				{
					long long answer = power(base, exponent);//calls function to get the value of the calculation
					printf("%d^%d = %lld", base, exponent, answer);//prints base, exponent and answer
				}
			}
		}
	}
}
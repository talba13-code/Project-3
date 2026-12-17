/* ==================================================================
 Course : Computer Programming in C
 Department : Electrical Engineering, SCE Ashdod
 Assignment :  3     Question: 10
 Title : the position of a number in a fibonacci sequence
 Students : Tal Bargil (ID 325761401)
 Submitted : 17/12/2026
 Environment : Visual Studio Community 2026, language C
 AI tools : none
 Description : we get a number from the user, we make sure it's between 1 and 90 
 if it's not, we say so and don't calculate anything or repeat the request
 if it is, we calculate the what will the the value be in a fibonac cisequence
 at the position of the value of the input number .
 ================================================================== */

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

long long fibonacci(int n)
{
	if (n == 1)//checks if n equals 1
		return 1;//we were told that f(1)=1
	else
	{
		if (n == 2)//checks if n equals 2
			return 1;//we were told that f(2)=1
		else
			return fibonacci(n - 1) + fibonacci(n - 2);//recursive action of the same function to do the right calculation
	}
}

void main()
{
	int n;//inserted num by user
	printf("Enter n (1-90): ");//asks user to enter a number between 1 and 90
	scanf(" %d", &n);//recives number by user
	if (n < 1 || n>90)//checks number is between 1 and 90
		printf("n must be between 1 and 90");//error message
	else
		printf("F(%d) = %lld\n", n, fibonacci(n));//prints the result of the calculation done by the function
}
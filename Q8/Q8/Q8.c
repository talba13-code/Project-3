/* ==================================================================
 Course : Computer Programming in C
 Department : Electrical Engineering, SCE Ashdod
 Assignment :  3     Question: 8
 Title : calculation of a quadratic polynomial
 Students : Tal Bargil (ID 325761401)
 Submitted : 17/12/2026
 Environment : Visual Studio Community 2026, language C
 AI tools : none
 Description : we do 3 runs of recieving 3 numbers representing the
 Coefficients of a quadratic polynomial equasion and print back the solution 
 of the equasion if there is any. 
 ================================================================== */

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>

void solveQuadratic(double a, double b, double c)
{
	double num1=0;//the first solution
	double num2=0;//the second solution
	if (a == 0 && b == 0 && c == 0)//when a, b and c equals 0
		printf("Infinite number of solutions");//prints inf number of solutions
	else
	{
		if (a == 0 && b == 0 && c != 0)//when a nd b equals 0 and c is a numbers
			printf("No solution");//there arn't any solutions
		else
		{
			if (a != 0 && ((b * b) - 4 * a * c) > 0)// when a isn't 0 and Discriminant is larger then 0 there are two solutions
			{
				num1 = ((-1 * b) + sqrt(((b * b) - 4 * a * c))) / (2 * a);//calculation of the first solution
				num2 = ((-1 * b) - sqrt(((b * b) - 4 * a * c))) / (2 * a);//calculation of the second solution
				printf("Two real roots: x1 = %.2f, x2 = %.2f", num1, num2);//prints the two solution
			}
			else
			{
				if (a != 0 && ((b * b) - 4 * a * c) == 0)// when a isn't 0 and Discriminant equals 0 there is only one solution
				{
					num1 = (-1 * b) / (2 * a);//calculation of the only solution
					printf("Linear equation. Single root: x = %.2f", num1);//prints the solution
				}
				else
				{
					if (a==0&&b!=0)//when a equals to 0 but b is some number there is only one solution
					{
						num1 = -c/b;//calculation of the only solution
						printf("Linear equation. Single root: x = %.2f", num1);//prints the solution
					}
					else
						printf("No real roots");//defult situation meaning there arn't any real roots ont ones with the imaginary number i
				}
			}
		}
	}
}

void main()
{
	double a;//the first number recived from user
	double b;//the second number recived from user
	double c;//the third number recived from user
	printf("Enter a, b, c: ");//asks user to anter 3 numbers
	scanf(" %lf %lf %lf", &a, &b, &c);//recives 3 numbers from user
	solveQuadratic(a, b, c);//calculates and prints solution of the equasion
	printf("\n\n--- second run ---\n");//states the start of the second run
	printf("Enter a, b, c: ");//asks user to anter 3 numbers
	scanf(" %lf %lf %lf", &a, &b, &c);//recives 3 numbers from user
	solveQuadratic(a, b, c);//calculates and prints solution of the equasion
	printf("\n\n--- third run ---\n");//states the start of the third run
	printf("Enter a, b, c: ");//asks user to anter 3 numbers
	scanf(" %lf %lf %lf", &a, &b, &c);//recives 3 numbers from user
	solveQuadratic(a, b, c);//calculates and prints solution of the equasion
	printf("\n");//goes down one line to look better
}
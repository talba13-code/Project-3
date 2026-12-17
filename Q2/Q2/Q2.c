/* ==================================================================
 Course : Computer Programming in C
 Department : Electrical Engineering, SCE Ashdod
 Assignment : 3    Question: 2 
 Title : sum of specific amount of recived numbers
 Students : Tal Bargil (ID 325761401)
 Submitted : 17/12/2026
 Environment : Visual Studio Community 2026, language C
 AI tools : none
 Description : we get a pair of number and make sure they're not both '-1'(in hice case we end the program)
 ,or that mispar isn't a negetive number (in whoch case we skip it and move onto the next pair).
 then we enter the pair into our custom function that makes sure that the count of digits is not bigger
 then the size of the number or that it isn't a negetive number (if so we return 0 as the sum).
 if we pass these checks, calculate the sum of the digits of mispar starting from the units and going up as many times as the amount of num
 then we return the value of the sum to the main function and present it with num and mispar.
 finally if mispar and num both don't equel '-1', we move onto the next pair.
 ================================================================== */

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int sumLastDigits(int mispar, int num)//custom function
{
	int temp = mispar;//sets temp the same value as mispar so i wont have to mess with value of the original intiger thus messing up calculations
	int counter = 0;//counter for the langth of mispar
	int sum = 0;//starts the sum as 0
	while (temp != 0)//repeats as long as temp is not 0
	{
		counter++;//adds 1 to counter
		temp = temp / 10;//gets rid of the unit of the current calue of temp
	}
	if (num > counter)//checks if num is larger then mispar langth
		num = counter;//sets num as mispar langth so for loop wont repeat more times then needed
	else
	{
		if (num > 0)//makes sure count isnt a negetive 
		{
			for (int i = 0; i < num; i++)//repeats as many times as the value of the count
			{
				sum = sum + (mispar % 10);//adds the units to the sum
				mispar = mispar / 10;//gets rid of the units of the current value of the number
			}
		}
	}
	return sum;//returns sum to main function
}

void main()//main function
{
	int flag = 1;//flag for the while loop
	int mispar;//a number entered by the user
	int num;//a amount entered by the user
	int sum;//sum of the amount of digits of the numbers
	while (flag == 1)//flag the while loop whenever a ending condition has been met
	{
		printf("Enter number and count (-1 -1 to quit): ");//asks user to enter a number and a count
		scanf(" %d %d",&mispar ,&num);//recives number and count from user
		if (mispar == -1 && num == -1)//makes sure ending condition have been met
		{
			printf("Done\n");//ending message
			flag = 0;//raises flag to end while loop
		}
		else
		{
			if (mispar < -1)//checks if number is negitive
				printf("Number must be positive, skipped.\n");//error message
			else
			{
				sum = sumLastDigits(mispar, num);//calls for custom function to get the sum of the amount of digits of the number
				printf("Number: %d Digits summed: %d Sum: %d\n", mispar, num, sum);//prints the number, the count and the sum
			}			
		}
	}
}

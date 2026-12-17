/* ==================================================================
 Course : Computer Programming in C
 Department : Electrical Engineering, SCE Ashdod
 Assignment : 3       Question: 1
 Title : removing digit from number
 Students : Tal Bargil (ID 325761401)
 Submitted : 17/12/2026
 Environment : Visual Studio Community 2026, language C
 AI tools : none
 Description : we get a number and a digit from the user 10 different times.
 each time we check that the number isn't larger then 5 digits,
 if it's not we insert the numbers into a custom function that removes any and every instance 
 of the digit inside the number and then retuns the new value.
 ================================================================== */

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int removeDigit(int mispar, int digit)
{
	int temp = mispar;//temp number 
	int new = 0;//new number without digit
	while (temp != 0)//loop that repeats as many times as the leangth of the number
	{
		if ((temp % 10) == digit)//checks if last digit is the same as digit that was asked to be removed
			temp = temp / 10;//skips to the next digit without saving it
		else
		{
			new = (new * 10) + (temp % 10);//saves the digit in the reverse order
			temp = temp / 10;//skips to the next digit
		}	
	}
	temp = new;//sets the temp as the reverse number without the digit
	new = 0;//resets the value of new
	while (temp != 0)////loop that repeats as many times as the leangth of the reverse number
	{
			new = (new * 10) + (temp % 10);//reorganizing the reversed number in the correct order
			temp = temp / 10;//skips to the next digit
	}
	return new;//returns the number without digit
}

void main()
{
	for (int i = 1;i < 11;i++) //loop that repeats 10 times
	{
		int mispar;//number recived from user
		int digit;//digit to be rmoved from number
		int result;//result after removal atempt
		printf("Pair %d - enter number and digit: ", i);//asks user for a number and a digit
		scanf(" %d %d", &mispar, &digit);//recives number and digit from user
		if (mispar > 99999||mispar<-99999)//makes sure number isn't larger then 5 digits (aka larger then 99999 or smaller then -99999)
			printf("Number has more than 5 digits, skipped.\n");//error message
		else
		{
			result = removeDigit(mispar, digit);//gets value of number without digit
			printf("Result: %d\n", result);//prints result
		}
	}
}
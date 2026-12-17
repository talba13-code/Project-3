/* ==================================================================
 Course : Computer Programming in C
 Department : Electrical Engineering, SCE Ashdod
 Assignment : 3      Question: 9
 Title : smallest pair out of a series of numbers
 Students : Tal Bargil (ID 325761401)
 Submitted : 17/12/2026
 Environment : Visual Studio Community 2026, language C
 AI tools : none
 Description : we recive from user unlimited amount of numbers until -1 is entered
 we go through all of thiese numbers and make sure we save ony the two smallest positive numbers
 we print the conclusion of what we did. if there is only on positive number we print only it.
 if there are no positive numbers at all or we instantlly get -1 we print that no positive numbers were entered.
 ================================================================== */

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void twoSmallestPositive(void)
{
	int num=0;//starts num as 0 to enter while function
	int min1=-1;//starts min1 as -1 to make sure he first gets a positive value at all before checking if the next numbers are smaller then him
	int min2=-1;//starts min2 as -1 to make sure he first gets a positive value at all before checking if the next numbers are smaller then him
	while (num != -1)//repeats as long as num recieved isn't -1
	{
		scanf(" %d", &num);//scans numbers of user
		if (num != -1)//checks if num is -1
		{
			if (min1 == -1)//checks if min1 is still -1
			{
				if (num > 0)//checks if num is a positive number
					min1 = num;//sets min1 as the positive number
			}
			else
			{
				if (min2 == -1)//checks if min2 is still -1
				{
					if (num > 0)//checks if num is a positive number
					{
						min2 = min1;//makes min2 the value of min1 to make sure the smallest value is walways in min1
						min1 = num;//sets min1 as the positive number
					}
				}
				else
				{
					if (num > 0 && num <= min1)//makes sure the value of num is smaller then the smallest value available (the value in min1)
						min1 = num;//sets min1 as num
					else
					{
						if ((num > 0 && num <= min2))//makes sure the value of num is smaller then the second smallest value available (the value in min2)
						{
							min2 = min1;//makes min2 the value of min1 to make sure the smallest value is walways in min1
							min1 = num;//sets min 1 as num
						}
					}
				}
			}
		}
	}	
	if (min2 > 0 && min1 > 0)//checks if there are 2 positive numbers
		printf("Two smallest positive numbers: %d and %d", min1, min2);//prints the two smallest positive numbers
	else
	{
		if (min2 < 0 && min1>0)//checks if there is only 1 positive number
			printf("Only onee positive number: %d (no second positive number)", min1);//prints the only positive number that was entered
		else
			printf("No positive numbers were entered");//prints that there weren't any positive numbers
	}
}

void main()
{
	printf("Enter numbers (-1 to finish): ");//asks user to enter a number
	twoSmallestPositive();//runs the function
}
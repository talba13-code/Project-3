/* ==================================================================
 Course : Computer Programming in C
 Department : Electrical Engineering, SCE Ashdod
 Assignment :       Question:
 Title : drawing a robot with functions
 Students : Tal Bargil (ID 325761401)
 Submitted : 17/12/2026
 Environment : Visual Studio Community 2026, language C
 AI tools : none
 Description : we are given instruction to create 4 functions, 3 of them work in a single spesific way
 the forth one repeats itself as many times as the user wants as long as its between 3 and 8 times...
 the function that repeats itself is that one thats in charge of the height of the robots 
 meaning the bigger the number the taller the robot will be.
 ================================================================== */

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void drawHead(void)
{
	printf("\n *****");//drawing of the head
	printf("\n *@*@*");//drawing of the head
	printf("\n *****");//drawing of the head
	return 0;
}

void drawNeck(void)
{
	printf("\n  ###");//drawing of the neck
	return 0;
}

void drawBody(int height)
{
	for (int i = 0; i < height; i++)//loop to print the body section as many times as the user told us
		printf("\n|#####|");//drawing of the body
}

void drawLegs(void)
{
	printf("\n[]    []");//drawing of the legs
	printf("\n[][]  [][]");//drawing of the legs
	return 0;
}

void main()
{
	int height;//height of the robot
	printf("Enter robot body height (3-8): ");//asks the user for the height of the robot
	scanf(" %d", &height);//recives height from user
	if (height < 3 || height>8)//makes sure height is between 3 and 8
	{
		printf("Height nust be between 3 and 8");//error message
	}
	else
	{
		drawHead();//calls function to draw the head
		drawNeck();//calls function to draw the neck
		drawBody(height);//calls function to draw the body
		drawLegs();//calls function to draw the legs
		printf("\n");
	}
}
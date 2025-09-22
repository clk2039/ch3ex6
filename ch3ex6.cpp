/*
File name: ch3ex6.cpp
Github URL: https://github.com/clk2039/ch3ex6.git
Programmer: Kit Miller
Date: September 2025
Requirements: Write a program that adjusts the measurements for ingredients in a recipe
to make a different number of servings than the original recipe calls for.
*/

#include <iostream>
#include <iomanip>
using namespace std;

int main()

{
 // declare variables - cookie recipe for 48 cookies
	double sugar = 1.5; // cups of sugar
	double butter = 1; // cups of butter
	double flour = 2.75; // cups of flour
	int batchCookies = 48; // original number of cookies
	
	double userCookies; // desired number of cookies
	cout << "How many cookies do you want to make?\n";
	cin >> userCookies;

	// define the scaling factor
	double scaleFactor = (userCookies / batchCookies);

	// calculate the adjusted ingredient amounts
	double userSugar = sugar * scaleFactor;
	double userButter = butter * scaleFactor;
	double userFlour = flour * scaleFactor;

	// display the adjusted ingredient amounts

	cout << fixed << setprecision(2);
	cout << "If you want " << userCookies << " cookies, you will need: \n";
	cout << userSugar << " cups of sugar\n";
	cout << userButter << " cups of butter\n"; 
	cout << userFlour << " cups of flour\n";

	return 0;
}

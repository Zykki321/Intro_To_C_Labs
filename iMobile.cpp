/*
	Ezekiel Arteaga-Lopez

	iMobile.cpp

	Menu-driven interface program that allows the user to calculate their monthly phone bill depending on 
	their specific data plan and gigabytes used.

	Input: User's package and gigabytes used

	Processing: 1. Prompt the user for their package
				2. Prompt the user for gigabytes of data used
				3. Implement input validation to weed out bad responses
				4. Calculate the user's monthly bill
				5. Display the user's monthly bill

	Output: The user's monthly phone bill

*/

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
	// Constants and variables
	const int packA = 1, packB = 2, packC = 3;
	int choice;
	const double planAPrice = 39.99, planBPrice = 59.99, planCPrice = 69.99; 
	double gigsUsed, totalBill;

	// Initialize string for bill statement
	const string billStatement = "\nThe total amount due is $";

	// Intro 
	cout << "\niMobile Bill Calculator ..." << endl;

	// Prompt user for a plan using a menu
	const int COL = 20;
	cout << "\nSelect a subscription package:" << endl
		<< setw(COL) << "1. Package A" << endl
		<< setw(COL) << "2. Package B" << endl
		<< setw(COL) << "3. Package C" << endl
		<< "Package: ";
	cin >> choice;

	// Validate the user's input
	if (choice != 1 && choice != 2 && choice != 3)
	{
		cout << "Error ... Invalid package." << endl;
	}
	else
	{
		// Prompt user for the amount of gigs they used 
		cout << "\nHow many gigabytes of data were used? ";
		cin >> gigsUsed;

		// Drive menu options
		const int overChargeA = 10, overChargeB = 5;
		double additionalDataFee;
		switch (choice)
		{
			// Calculate the user's monthly bill using Package A's rates
		case packA:
			if (gigsUsed > 4.0)
			{
				additionalDataFee = (gigsUsed - 4.0) * overChargeA;
				totalBill = planAPrice + additionalDataFee;
				cout << billStatement
					<< fixed << showpoint << setprecision(2) << totalBill
					<< endl;
			}
			else if (gigsUsed >= 0)
			{
				totalBill = planAPrice;
				cout << billStatement
					<< fixed << showpoint << setprecision(2) << totalBill
					<< endl;
			}
			else
			{
				cout << "Error ... Invalid gigabytes entered." << endl;
			}
			break;

			// Calculate the user's monthly bill using Package B's rates
		case packB:
			if (gigsUsed > 8.0)
			{
				additionalDataFee = (gigsUsed - 8.0) * overChargeA;
				totalBill = planBPrice + additionalDataFee;
				cout << billStatement
					<< fixed << showpoint << setprecision(2) << totalBill
					<< endl;
			}
			else if (gigsUsed >= 0)
			{
				totalBill = planBPrice;
				cout << billStatement
					<< fixed << showpoint << setprecision(2) << totalBill
					<< endl;
			}
			else
			{
				cout << "Error ... Invalid gigabytes entered." << endl;
			}
			break;
			// Calculate the user's monthly bill using Package C's rates (UNLIMITED BAYBIII)

		case packC:
			if (gigsUsed > 0)
			{
				cout << billStatement
					<< fixed << showpoint << setprecision(2) << planCPrice
					<< endl;
			}
			else
			{
				cout << "Error ... Invalid gigabytes entered." << endl;
			}
			break;
		default:
			cout << "Error ... Invalid package." << endl;

		}
	}
	
	return 0;
}
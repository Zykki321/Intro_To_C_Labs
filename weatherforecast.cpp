/*
	Ezekiel Arteaga-Lopez

	weatherForecast.cpp

	Calculate and display the standard deviation of the predicted high temperatures, and provide an indication of reliability
	based on the NOAA guidelines.

	Input: Reporter's name and ID number, forecasting model name, predicted high temperatures (in Fahrenheit) for the 
	forecasted week (7 days), season (cold or warm)

	Processing: 1. Initialize number of data points
				2. Prompt user for their name and ID number
				3. Prompt user for forecasting model name
				4. Prompt the user for the predicted high temps for 7 days
				5. Prompt the user for the season
				6. Calculate the standard deviation using all of the data collected from the user
				standardDeviation = sqrt(sum / numOfDataPts)
				7. Display the standard deviation along with a closing message with results

	Output: Standard deviation of the predicted temperatures

*/

#include <iostream>
#include <iomanip>
#include <cmath>
#include <string>
using namespace std;

int main()
{
	// Variables and Constants
	string userName, modelName, season;
	double standardDeviation, sum;
	float mean;
	int mon, tues, wedns, thurs, frid, sat, sund, idNum;
	const int numOfDataPts = 7;
	
	// Title
	cout << "Weather Forecast Model Analyzer ..." << endl;

	// Intro, prompt user's name and ID#
	cout << "\nReporter Name:\t\t";
	getline(cin, userName);
	cout << "    \"\t Id Number:\t";
	cin >> idNum;
	cout << endl;

	// Initialize column
	const int COL = 15; // COL stands for column
	string dashes(COL * 2.5, '-');
	cout << dashes << endl;
	
	// Prompt user for model name
	cin.ignore(); // Flush buffer
	cout << "\nModel Name: ";
	getline(cin, modelName);

	// Prompt user for temps
	cout << "\nWeekly High Temperatures (in Fahrenheit)" << endl << right;
	cout << setw(COL) << "Monday: " ;
	cin >> mon;
	cout << setw(COL) << "Tuesday: " ;
	cin >> tues;
	cout << setw(COL) << "Wednesday: " ;
	cin >> wedns;
	cout << setw(COL) << "Thursday: " ;
	cin >> thurs;
	cout << setw(COL) << "Friday: " ;
	cin >> frid;
	cout << setw(COL) << "Saturday: " ;
	cin >> sat;
	cout << setw(COL) << "Sunday: " ;
	cin >> sund;

	// Prompt user for season
	cin.ignore(); // Flush buffer
	cout << left << "\nSeason (Cold / Warm): ";
	cin >> season;
	cout << endl;
	cout << dashes << endl;

	// Calculate standard deviation ;))))
	cout << fixed << showpoint << setprecision(1);
	mean = (mon + tues + wedns + thurs + frid + sat + sund) / static_cast<double>(numOfDataPts);
	sum = pow(mon - mean, 2) + pow(tues - mean, 2) + pow(wedns - mean, 2) + pow(thurs - mean, 2) 
		+ pow(frid - mean, 2) + pow(sat - mean, 2) + pow(sund - mean, 2);
	standardDeviation = sqrt(sum / numOfDataPts);
	cout << "\nStandard Deviation: " << standardDeviation << endl;

	// Display closing message
	cout << "\nAccording to the National Oceanic and Atmospheric Administration (NOAA),"
		<< "\na forecasting model is considered reliable if its standard deviation"
		<< "\nfalls within the following ranges:";
	cout << "\n\tCold season: Standard deviation should be between 3.0 and 4.0.";
	cout << "\n\tWarm season: Standard deviation should be between 2.0 and 3.0." << endl;

	return 0;
}
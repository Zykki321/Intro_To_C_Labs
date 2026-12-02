/*
    Ezekiel Arteaga-Lopez

    h2o.cpp

    Check your weekly hydration level and compare it against scientifically
    backed recommendations

    Input: First and last name, season and year, days water is tracked per week (daysPerWeek), water consumed per day (ozPerDay)

    Processing: 1. Initialize LOW = 644.0 and HIGH = 868.0 
                2. Prompt the user for their full name, the current season/year, days they track their water per week
                and how much water they consumed each day
                3. Calculate actualWeeklyOz = daysPerWeek * ozPerDay
                4. Calculate recWeeklyOz = (LOW + HIGH) / 2
                5. Calculate differenceIntake = actualWeeklyOz - recWeeklyOz
                6. Display to the user a text explaining their results and what it means for their hydration habits

    Output: Actual weekly ounces of water, recommended weekly ounces of water, and difference between the two
*/

#include <iostream>
#include <string>
using namespace std;

int main()
{
    // Intro
    cout << "\nH2Oh Week! Water tracking app..." << endl;

    // Initialize high and low recommendations
    const double LOW = 644.0, HIGH = 868.0;

    // Prompt user for their name, season, and year
    string first, last; // Name
    cout << "\nEnter first and last name:\t";
    cin >> first >> last;

    string season, year; // Season and year
    cout << "  \" season and year:\t\t";
    cin >> season >> year;

    // Prompt user for the days tracked per week as well as their daily intake
    double daysPerWeek, ozPerDay;

    cout << "\nNumber of tracking days per week:\t";
    cin >> daysPerWeek;
    cout << "Typical water intake per day (ounces):\t";
    cin >> ozPerDay;
    cout << "----------------------------" << endl;

    // Display first initial, last name, season, and year
    cout << "\n" << first[0] << ". " << last << " H2Oh Week! Report"
        << "\nSeason: " << season << " " << year << endl;
    
    // Perform calculations
    double actualWeeklyOz, recWeeklyOz, differenceIntake;

    actualWeeklyOz = daysPerWeek * ozPerDay;
    recWeeklyOz = (LOW + HIGH)/2;
    differenceIntake = actualWeeklyOz - recWeeklyOz;

    // Display data to the user
    cout << "\nActual      Intake:\t" << actualWeeklyOz << " oz."
        << "\nRecommended Intake:\t" << recWeeklyOz << " oz."
        << "\nDifference:\t\t" << differenceIntake << " oz." << endl;

    // Outro
    cout << "\n---> Positive values show you're hydrating well ... H2Oh yeah!"
        << "\n     Otherwise ... it might be time to sip a bit more throughout the week.";
    cout << "\n----------------------------" << endl;

    return 0;
}
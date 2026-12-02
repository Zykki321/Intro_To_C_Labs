/*
    Ezekiel Arteaga-Lopez

    restaurant.cpp
    
    Given the cost of a meal, create a restaurant bill.

    Input: Cost of meal, tax rate of 7%, tip rate of 18%

    Processing: 1. Initialize TAX_RATE = 0.07 and TIP_RATE = 0.18
                2. Prompt user for cost of meal (mealCost)
                3. Calculate tax charge, tip amount, and the total
                    taxCharge = mealCost * TAX_RATE;
                    tipAmount = mealCost * TIP_RATE;
                    total = mealCost + taxCharge + tipAmount;
                4. Display to the user the restaurant bill


    Output: Restaurant bill
*/

// Header File 
#include <iostream>
using namespace std;

int main ()
{
    // Constants and Variables
    const double TAX_RATE = 0.07, TIP_RATE = 0.18; // Initialize constants
    double mealCost, taxCharge, tipAmount, total;

    // Intro
    cout << "\nRestaurant Bill Calculator ..." << endl;

    // Prompt user for cost of meal
    cout << "\nPlease enter cost of meal: ";
    cin >> mealCost;

    // Calculate tax charge, tip amount, and total
    taxCharge = mealCost * TAX_RATE;
    tipAmount = mealCost * TIP_RATE;
    total = mealCost + taxCharge + tipAmount;

    // Display the restaurant bill.
    cout << "\nRestaurant Bill " << endl
        << "------------------------------" << endl
        << "\nCost of meal:\t$ " << mealCost << endl
        << "Tax Charge:\t$ " << taxCharge << endl
        << "Tip amount:\t$ " <<tipAmount << endl
        << "==============================" << endl
        << "Total:\t\t$ " << total << endl;



    return 0;
}
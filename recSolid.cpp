/* 
Program Name: Rectangle Calculations in C++ (RCC)
Author: Ezekiel Arteaga-Lopez
Date: September 1, 2026
Professor: Maria Tabaoda-Gonzalez
Description: This program calculates the volume and surface area of a rectangular solid.
*/

#include <iostream>
using namespace std;

int main () 
{
    cout << "\aWelcome to Rectangle Calculations in C++ (RCC)! Use this app to calculate the volume and surface area of any rectangular object. " <<endl;
    double length, width, height, volume, surfaceArea; // Declares these variables as floating point-numbers (decimals).

    // Gather the necessary dimensions from the user. V = lwh, and S = 2lh + 2wh + 2wl
    cout << "What is the length of your object? " <<endl;
    cin >> length;
    cout << "What is the width of your object? " <<endl;
    cin >> width;
    cout << "What is the height of your object? " <<endl;
    cin>> height;

    // Perform the necessary calculations.
    volume = length * width * height;
    surfaceArea = 2 * (length * height) + 2 * (width * height) + 2 * (width * length);

    // Display the calculations for the user's object.
    cout << "The volume of your object is " <<volume<< " cubic unit(s). " <<endl;
    cout << "The surface area of your object is " <<surfaceArea<< " square unit(s). " <<endl;

    // End the program.
    cout << "Thank you for using RCC! Exiting now... " <<endl;
}
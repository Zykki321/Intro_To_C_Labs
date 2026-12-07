/*
    Ezekiel Arteaga-Lopez

    plantNook.cpp

    Menu-Driven interface program that allows the user to:
        1. Process Branch Inventory Report
        2. Quit
    
    Input: Name of text file and User's choice

    Processing: 1. Display menu and prompt user for choice.
                2. Drive Menu options
                        Case 1 - Open file
                            Prompt user for the name of the file
                            Open the file
                            Read the data stored in the file
                            Display the file in a nicely formatted report showing:
                                - Branch name and location
                                - List of plants, including name, quantity available,
                                and price per unit
                                - The total value of the nursery inventory
                            Close the file once the user is done
                        Case 2 - Quit.

    Output: The file ("herbsDavie.txt" in this example) in a nicely formatted report

*/

#include <fstream>
#include <iomanip>
#include <iostream>
#include <string>
using namespace std;

int main()
{
    // Variables and constants
    const int OPEN = 1, QUIT = 2;
    string plantName, branchName, branchLocation, fileName;
    double plantPrice;
    int plantCount, choice;
    fstream myFile;

    // Intro
    cout << "\nThe Plant Nook Inventory Reporting System ..." << endl;

    // Drive menu options indefinitely until the user quits
    do
    {
        // Display menu and prompt user for choice
        cout << "\nChoose one of the following options" << endl
            << "\t1. Process Branch Inventory Report." << endl
            << "\t2. Quit." << endl
            << "Option: ";
        cin >> choice;
        cin.ignore(); // Flush buffer so program no loop forever

        // Drive menu options
        switch (choice)
        {
            // Open File (Process branch inventory report)
            case OPEN:
            { // Brackets needed for this case to define scope for variables
                cout << "\nBranch Inventory Report ..." << endl
                    << "\nEnter name of file: ";
                getline(cin, fileName);
                myFile.open(fileName, ios::in); // Input or READ from a file
                
                // Send the user back to the main menu if their file is not able to be read
                if (!myFile)
                {
                    cout << "Error ... Cannot open " << fileName << "." << endl;
                    myFile.clear();
                    break;
                }

                // Grab the branch name and loc from the file
                getline(myFile, branchName);
                getline(myFile, branchLocation);

                // Display branch name and loc, as well as initialize the column
                const int COL = 25;
                string dashes(COL * 2, '-');
                cout << endl;
                cout << dashes << endl
                    << branchName << endl
                    << branchLocation << endl;
                cout << endl;

                // Grab the necessary info from the file and display it in a nicely formatted form
                cout << left << setw(COL) << "Plant Name"
                    << setw(10) << "Quantity"
                    << "Unit Price" << endl
                    << dashes << endl;
                
                // Define total variable
                double total = 0;
                // Grab the necessary info and loop the display as well as accumulate the total
                for (int count = 1; myFile >> plantName >> plantCount >> plantPrice; count++)
                {
                    cout << left << setw(COL) << plantName 
                        << setw(10) << plantCount 
                        << showpoint << fixed << setprecision(2) << plantPrice << endl;
                    total += plantCount * plantPrice;
                }
                cout << dashes;

                // Display the total inventory value
                cout << "\nTotal Inventory Value: " << right << setw(14) << "$ " 
                << showpoint << fixed << setprecision(2) << total << endl;

                // Close the file
                myFile.close();
                break;
            }
            // Quit menu
            case QUIT:
            cout << "\nGood Bye ..." << endl;
            break;
            
        default:
            cout << "\nError ... Incorrect option. Try again." << endl;
        }
    } while (choice != QUIT);
    
    return 0;
}
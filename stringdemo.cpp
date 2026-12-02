/*
    Ezekiel Arteaga-Lopez

    stringDemo

    Demonstrates C++ string manipulation
        - String length
        - Indexing
        - Character case conversion
        - Concatenation 
        - Copying / Assignments
        - Appending

    Can add more last names and middle names later by defining those variables
*/

// Header files
#include <iostream>
#include <string>
using namespace std;

int main()
{
    // Intro
    cout << "\nString Manipulation Demo..." << endl;

    // Prompt user for first & last names
    // Combine input assignment
    string first, last;

    cout << "\nEnter first and last names: ";
    cin >> first >> last;

    // String length
    cout << "\nFirst name length:\t" << first.length() << endl
        << "Last name length:\t" << last.length() << endl;
    
    // Indexing
    cout << "\nFirst name initial:\t" << first[0] << endl
        << "First name last letter:\t" << first[first.length()-1] << endl // Last character is length()-1
        << "\nLast name initial:\t" << last[0] << endl
        << "Last name last letter:\t" << last[last.length()-1] << endl;

    // Username
    // First letter of the first name INDEXING 
    //                                Case conversion
    //                                Concatenation
    //                                Copy / Assign to another string

    char initial;
    string tmpLast, username;

    initial = tolower(first[0]); // Is applied to single characters and returns the lower case version of the character. initial has the lower case version of first.
    
    tmpLast = last;
    tmpLast[0] = tolower(tmpLast[0]);

    username = initial + tmpLast;
    
    cout<< "\nUsername:\t" << username << endl;
    
    // Titled name
    //      Concatenation
    //      Appending

    string titledName;

    titledName = first + " " + last;
    cout << "\nFull name:\t" << titledName << endl;

    titledName += " (PHD)";
    cout << "Titled name:\t" << titledName << endl;

    
    return 0;
}
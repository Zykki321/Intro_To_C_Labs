// This program calculates the volume and surface area of a rectangular solid. I wanted to make this program a bit more fun, so I added some kool features.
#include <iostream>
#include <thread>
#include <chrono>

using namespace std;

int main()
{
    cout << "Welcome to Rectangular Calculations in C++ (RCC)!" <<endl; // Catchy name, huh? If you are reading this, then you are probably really smart. Us smart people come up with some cool stuff, don't we? ;)
    
    // This do--while loop allows the user to calculate multiple objects, if they wish.
    char key = ' ';
    do {

        double length, width, height, volume, surfaceArea;

        // Get the required dimensions from the user. V = lwh, and S = 2lh + 2wh + 2wl.
        cout << "What is your object's length? ";
        cin >> length;
        cout << "What is your object's width? ";
        cin >> width;
        cout << "What is your object's height? ";
        cin >> height;
        std::cin.ignore(1000, '\n'); // Clear input buffer to avoid issues with pressing enter later.

        // Now the calculations for volume and surface area can be done.
        volume = length * width * height;
        surfaceArea = 2 *(length * height) + 2 * (width * height) + 2 * (width * length); 

        // Simulate an active, hard working program calculating the results for the user. L O A D I N G . . .
        std::cout << "Calculating your results" << std::endl;
        std::cout.flush();
        for (int i = 0; i < 3; i++) { // Prints three dots with a one second delay between each one. No sleep() function afterwards because I felt that it gave the program a weird lagging effect.
        std::cout << "." << std::flush;
        std::this_thread::sleep_for(std::chrono::seconds(1));
        std::cout.flush();
        }
    
        // Displays the results to the user. 
        cout << "The volume of your object is " <<volume<< " cubic units." << endl;
        cout << "The surface area of your object is " <<surfaceArea<< " square units." << endl;

        // Allows the user to calculate another object's volume and surface area if they wish.
        cout << "Thank you for using RCC! Press [Enter] to calculate another object, or press any other key followed by [Enter] to exit this program." <<endl;
        std::cin.get(key); // Wait for user to press Enter.
        if (key != '\n') {
        std::cin.ignore(1000, '\n');
        } 
    } 

    while (key == '\n'); // If the user presses Enter, the program will restart. If they press Enter along with another key, the program will 'exit', or just end, really. 
    std::cout <<"Exiting application.\n";
    return 0;
}
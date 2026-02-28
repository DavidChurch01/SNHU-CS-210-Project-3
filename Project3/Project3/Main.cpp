/*
 *  main.cpp
 *  Date: 2/6/2026
 *  Author: David Tscherch
 *  This program reads from the input data file to create a grocery tracking program which allows the user to view this data in a multiplude of different ways.
 */
#include "Display.h"
#include "ReadFile.h"
#include <iostream>
#include <fstream>
#include <string>
#include <map>
using namespace std;
int main()
{
	// Initializes userSelection to 0 to allow the user to enter the while loop
	int userSelection = 0;
	ReadFile file;
	// Creates ReadFile
	// While loop to determine what choice the user has made
	while (userSelection == 0 || userSelection == 1|| userSelection == 2 || userSelection == 3 || userSelection == 4)
	{
		// Displays user menu and prompts for input
		Display::UserMenu();
		cin >> userSelection;
		if (userSelection == 1)
		{
			// Calls the word search function which allows the user to search for a specific item
			file.WordSearch();
		}
		else if (userSelection == 2)
		{
			// Calls the AllCounts function to display all produce bought numerically
			file.AllCounts();
		}
		else if (userSelection == 3)
		{
			// Calls the Histogram function to display items bought in a histogram
			file.Histogram();

		}
		// If the User Chooses Option 4 Exits The Program
		else if (userSelection == 4)
		{
			cout << "\033[32m";
			cout << "You Have Exited The Program Have A Nice Day" << endl;
			break;
		}
		// Simple verification of the users input. 0 is an allowed option and will kick to this as its only used as an intializer
		else 
		{
				cin.clear();
				cin.ignore(10000, '\n');
				cout << "This Is An Invalid Option Please Enter Again" << endl;
				userSelection = 0;
		}
	}
	return 0;
} 
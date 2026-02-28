#include "ReadFile.h"
#include "Display.h"
#include <string>
#include <map>
#include <fstream>
#include <iostream>
#include <iomanip>
using namespace std;
ReadFile::ReadFile()
{
	// Loads data file
	LoadFileData();
	// Saves backup data file
	SaveBackup();
}
void ReadFile::SaveBackup() const
{
	// Creates the frequency.dat file and backs up the data with a number of times purchased
	ofstream outFS("frequency.dat");
	// Iterates through and finds pairs and adds them to the output file
	for (const auto& pair : counts)
	{
		outFS << pair.first << " " << pair.second << endl;
	}
	outFS.close();
}
void ReadFile::LoadFileData()
{
	// Loads data from file and adds the data to a map
	ifstream inFS("CS210_Project_Three_Input_File.txt");
	string word;
	while (inFS >> word)
	{
		counts[word]++;
	}
	inFS.close();
}
void ReadFile::WordSearch() const
{
		
		string word;
		Display::Format();
		// Displays a list of all items without quantity to allow the user to see the options to choose from
		for (const auto& pair : counts)
		{

			cout << pair.first << " " << " " << endl;
		}
		Display::Format();
		cout << "Please Enter A Word From The Above List To Search" << endl;
		Display::Format();

		while (true)
		{
			cin >> word;

			// Checks if the word exist if it does count it and display it for the user and then breaks out of the while
			if (counts.count(word) == 1)
			{
				Display::Format();
				cout << left << setw(12) << "Item" << Display::Spacing() << "Times Found" << endl;
				Display::Format();
				cout << left << setw(12) << word << Display::Spacing() << counts.at(word) << endl;
				Display::Format();
				break;
			}
			// If the word they entered does not exist repeats the while until they have chosen a valid selection
			else
			{
				cout << "The Word You Entered Does Not Exist Please Enter Correct Capitalization And Spelling " << endl;

			}
		}
		
}
void ReadFile::AllCounts() const
{

	Display::Format();
	cout << left << setw(12) << "Item" << Display::Spacing() << "Times Found" << endl;
	Display::Format();
	// Uses map to display the data in Name - Number configuration
	for (const auto& pair : counts)
	{
		cout << left << setw(12) << pair.first << Display::Spacing() << pair.second << endl;
	}
	Display::Format();
}
void ReadFile::Histogram() const
{
	Display::Format();
	cout << left << setw(12) << "Item" << Display::Spacing() << "Times Found" << endl;
	Display::Format();
	// For loop to display map data similarly to AllCounts except also converting the number to a star amount
	for (const auto& pair : counts)
	{
		// Sets star amount to the number of times an item was purchased
		int size = pair.second;
		// Converts size into a histogram of stars
		string histogram(size, '*');

		cout << left << setw(12) << pair.first << Display::Spacing() << histogram << endl;
	}
	Display::Format();

}
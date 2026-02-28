#ifndef READFILE_H
#define READFILE_H
#include <string>
#include <map>
#include <iostream>
using namespace std;
class ReadFile
{
	private:
		// Stores Each Item and the amount of times it appears in data file
		map<string, int> counts;
		// Reads the input file and accumulates the data
		void LoadFileData();
	public:
		ReadFile();
		// Displays specific searched for item with quantity
		void WordSearch() const;
		// Displays all data with the amount it appeared in quantity
		void AllCounts() const;
		// Displays all data with the amount it appeared in a histogram
		void Histogram() const;
		// Saves Original data into frequency.dat
		void SaveBackup() const;
};





#endif
#include "Display.h"
#include <iostream>
#include <cctype>
#include <string>
#include <iomanip>
#include <conio.h>
#include <sstream>

using namespace std;
// Displays The user menu and is called for many times through main
void Display::UserMenu() {
    cout << "\033[35m";
    cout << string(60, '*') << std::endl;
	cout << "\033[32m";
	cout << "Enter A Menu Selection 1-4" << endl;
	cout << "1 . Find The Amount Of Item By Lookup" << endl;
	cout << "2 . List Of All Items Sold By Quantity" << endl;
	cout << "3 . List Of All Items Sold By Quantity Shown In Histogram" << endl;
	cout << "4 . Exit Program" << endl;
	cout << "\033[35m";
	cout << string(60, '*') << std::endl;
	cout << "\033[32m";

}
// Simple formating *** break for inbetween lines
void Display::Format() {
	cout << "\033[35m";
	cout << string(60, '*') << std::endl;
	cout << "\033[32m";

}
// Workaround to have alot of spacing done before hand
string Display::Spacing() {
	return string(25, ' ');
}

// Paint Job Estimator.cpp : This file contains the 'main' function. Program execution begins and ends there.
//==================================================
// Hierarchy
// MAIN
//─ getRooms
//─ getSqFt
//─ getPricePerGallon
//─ gallonsForRoom
//─ hoursForRoom
//─ displayEstimate
//==================================================
// Pseudocode
//BEGIN main
//SET paintCharge = 0
//SET laborCharge = 0
//SET gallonsNeeded = 0
//SET laborHours = 0

//numRooms = getRooms()

//FOR each room 1 to numRooms
//sqFt = getSqFt()
//gallons = gallonsForRoom(sqFt)
//gallonsNeeded += gallons

//price = getPricePerGallon()
//paintCharge += gallons * price

//hours = hoursForRoom(sqFt)
//laborHours += hours
//laborCharge += hours * LABOR_RATE
//END FOR

//displayEstimate(paintCharge, gallonsNeeded, laborCharge, laborHours)
//END main


//FUNCTION getRooms
//PROMPT for number of rooms
//WHILE rooms < 1
	//PROMPT again
	//END WHILE
	//RETURN rooms
	//END FUNCTION

	//FUNCTION getSqFt
	//PROMPT for square footage
	//WHILE sqFt <= 0
	//PROMPT again
	//END WHILE
	//RETURN sqFt
	//END FUNCTION

	//FUNCTION getPricePerGallon
	//PROMPT for paint price
	//WHILE price < 10
	//PROMPT again
	//END WHILE
	//RETURN price
	//END FUNCTION

	//FUNCTION gallonsForRoom(sqFt)
	//gallons = sqFt / 110
	//RETURN CEILING(gallons)
	//END FUNCTION

	//FUNCTION hoursForRoom(sqFt)
	//RETURN(sqFt * (8.0 / 110.0))
	//END FUNCTION

	//FUNCTION displayEstimate(paintCharge, gallonsNeeded, laborCharge, laborHours)
	//PRINT gallonsNeeded
	//PRINT laborHours
	//PRINT paintCharge
	//PRINT laborCharge
	//PRINT total = paintCharge + laborCharge
	//END FUNCTION
//==================================================

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

// Global constants
const double SQFT_PER_GALLON = 110.0;
const double HOURS_PER_GALLON = 8.0;
const double LABOR_RATE = 25.0;

/*
getRooms
----------------------
Input: none (prompts user)
Preconditions: rooms >= 1
Postconditions: returns a valid number of rooms
*/
int getRooms();

/*
getSqFt
----------------------
Input: none (prompts user)
Preconditions: square footage > 0
Postconditions: returns square footage
*/
double getSqFt();

/*
getPricePerGallon
----------------------
Input: none (prompts user)
Preconditions: price >= 10
Postconditions: returns paint price
*/
double getPricePerGallon();

/*
gallonsForRoom
----------------------
Input: square feet
Preconditions: square feet > 0
Postconditions: returns required gallons (rounded up)
*/
int gallonsForRoom(double sqFt);

/*
hoursForRoom
----------------------
Input: square feet
Preconditions: square feet > 0
Postconditions: returns labor hours needed
*/
double hoursForRoom(double sqFt);

/*
displayEstimate
----------------------
Input: totals for paint cost, gallons, labor cost, labor hours
Preconditions: none
Postconditions: prints formatted estimate to screen
*/
void displayEstimate(double paintCharge, int gallonsNeeded, double laborCharge, double laborHours);

int main()
{
	double paintCharge = 0;
	double laborCharge = 0;
	int gallonsNeeded = 0;
	double laborHours = 0;

	int numRooms = getRooms();

	for (int i = 1; i <= numRooms; i++)
	{
		cout << "\n--- Room " << i << " ---\n";

		double sqFt = getSqFt();
		int gallons = gallonsForRoom(sqFt);
		gallonsNeeded += gallons;

		double price = getPricePerGallon();
		paintCharge += gallons * price;

		double hours = hoursForRoom(sqFt);
		laborHours += hours;
		laborCharge += hours * LABOR_RATE;
	}

	displayEstimate(paintCharge, gallonsNeeded, laborCharge, laborHours);

	return 0;
}

int getRooms()
{
	int rooms;
	cout << "Enter number of rooms: ";
	cin >> rooms;

	while (rooms < 1)
	{
		cout << "Invalid. Rooms must be at least 1: ";
		cin >> rooms;
	}
	return rooms;
}

double getSqFt()
{
	double sqFt;
	cout << "Enter square feet for this room: ";
	cin >> sqFt;

	while (sqFt <= 0)
	{
		cout << "Invalid. Must be greater than 0: ";
		cin >> sqFt;
	}
	return sqFt;
}

double getPricePerGallon()
{
	double price;
	cout << "Enter price per gallon (minimum $10): ";
	cin >> price;

	while (price < 10)
	{
		cout << "Invalid. Must be at least $10: ";
		cin >> price;
	}
	return price;
}

int gallonsForRoom(double sqFt)
{
	double gallons = sqFt / SQFT_PER_GALLON;
	return ceil(gallons);
}

double hoursForRoom(double sqFt)
{
	return (sqFt / SQFT_PER_GALLON) * HOURS_PER_GALLON;
}

void displayEstimate(double paintCharge, int gallonsNeeded, double laborCharge, double laborHours)
{
	cout << fixed << setprecision(2);
	cout << "\n========== PAINT JOB ESTIMATE ==========\n";
	cout << "Gallons Required: " << gallonsNeeded << endl;
	cout << "Hours of Labor: " << laborHours << endl;
	cout << "Cost of Paint: $" << paintCharge << endl;
	cout << "Labor Charges: $" << laborCharge << endl;
	cout << "----------------------------------------\n";
	cout << "Total Cost: $" << (paintCharge + laborCharge) << endl;
	cout << "========================================\n";
}



// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file

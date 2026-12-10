/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream> // gives us cin and cout
using namespace std; // lets us write cout instead of
int main() { // program starts here
int temp; // holds the temperature
cout << "Enter the temperature (F): "; // prompt the user
cin >> temp; // read the temperature
if (temp < 32) { // Freezing: below 32
cout << "That's Freezing." << endl; // print Freezing
} else if (temp >= 32 && temp <= 59) { // Cold: 32 through 59
cout << "That's Cold." << endl; // print Cold
} else if (temp >= 60 && temp <= 75) { // Mild: 60 through 75
cout << "That's Mild." << endl; // print Mild
} else { // Hot: 76 and above
cout << "That's Hot." << endl; // print Hot
} // end of the chain
return 0; // finished OK
} // end of main
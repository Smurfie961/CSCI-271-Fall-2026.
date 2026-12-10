/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream> // gives us cin and cout
using namespace std; // lets us write cout instead of
int main() { // program starts here
	const int SIZE = 10; // the array size never changes
	int data[SIZE] = {7, 12, 5, 12, 40, 3, 12, 8, 21, 5}; // the fixed data to search
	int target; // the number the user wants to find
	cout << "Enter a number to search for: "; // ask for the target
	cin >> target; // read the target
	int foundIndex = -1; // -1 means "not found yet"
	int count = 0; // how many times target appears
	for (int i = 0; i < SIZE; i++) { // check every element
		if (data[i] == target) { // is this element a match?
			if (foundIndex == -1) { // only the FIRST match sets theindex
				foundIndex = i; // remember where we first saw it
			} // end of the first-match check
			count++; // count every match
		} // end of the match check
	} // end of the search loop
	if (foundIndex != -1) { // we found it at least once
		cout << target << " first found at index " << foundIndex << endl; // report the first position
		cout << target << " appears " << count << " time(s)" << endl; // report how many times
	} else { // we never found it
		cout << target << " was not found." << endl; // say so
	} // end of the result check
	return 0; // finished OK
} // end of main
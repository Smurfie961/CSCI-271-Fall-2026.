/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream> // gives us cin and cout
using namespace std; // lets us write cout instead of std::cout
void printForward(const int arr[], int size) { // const: this function only reads the	array
	cout << "Forward:"; // label for the line
	for (int i = 0; i < size; i++) { // first element to last, using the size	parameter
		cout << " " << arr[i]; // print a space and the element
	} // end of the loop
	cout << endl; // finish the line
} // end of printForward
void printReverse(const int arr[], int size) { // const: this function only reads thearray
	cout << "Reverse:"; // label for the line
	for (int i = size - 1; i >= 0; i--) { // last element down to the first
		cout << " " << arr[i]; // print a space and the element
	} // end of the loop
	cout << endl; // finish the line
} // end of printReverse
int countAbove(const int arr[], int size, int limit) { // returns how many elements are abovelimit
	int count = 0; // counter starts at 0
	for (int i = 0; i < size; i++) { // check every element
		if (arr[i] > limit) { // is this element greater than the limit?
			count++; // yes, so count it
		} // end of the check
	} // end of the loop
	return count; // send the answer back to main
} // end of countAbove
int main() { // program starts here
	const int SIZE = 6; // the array size never changes
	int values[SIZE] = {14, 3, 27, 9, 50, 21}; // the fixed data
	printForward(values, SIZE); // print in order
	printReverse(values, SIZE); // print backwards
	int limit; // the cutoff the user chooses
	cout << "Count values above: "; // ask for the limit
	cin >> limit; // read the limit
	cout << "Count: " << countAbove(values, SIZE, limit) << endl; // call the function and print itsresult
	return 0; // finished OK
} // end of main
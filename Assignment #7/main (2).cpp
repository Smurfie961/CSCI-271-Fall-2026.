/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream> // gives us cin and cout
#include <vector> // gives us vector
using namespace std; // lets us write cout instead of std::cout
int main() { // the program starts here
	vector<int> grades; // an EMPTY vector that will hold int grades
	int n; // how many grades the user will enter
	cout << "How many grades? "; // ask for the count
	cin >> n; // read the count
	if (n <= 0) { // protect against an empty list
		cout << "No grades entered." << endl; // explain why there is nothing to show
		return 0; // end the program early
	} // end of the empty-list check
	for (int i = 0; i < n; i++) { // repeat n times, i counts 0, 1, 2, ...
		int g; // temporary variable for one grade
		cout << "Enter grade " << i + 1 << ": "; // i + 1 so the user sees 1, 2, 3 (not 0, 1, 2)
		cin >> g; // read one grade
		grades.push_back(g); // add it to the END of the vector
	} // end of the input loop
	cout << "Grades:"; // start the line of grades
	for (int g : grades) { // range-based for: g is each grade in turn
		cout << " " << g; // print a space and then the grade
	} // end of the print loop
	cout << endl; // finish the line
	int sum = 0; // running total of all grades
	int highest = grades[0]; // start by assuming the first grade is highest
	for (int g : grades) { // look at every grade
		sum += g; // add it to the total
		if (g > highest) { // is this grade bigger than the best so far?
			highest = g; // yes: it is the new highest
		} // end of the if
	} // end of the loop
	double average = static_cast<double>(sum) / grades.size(); // cast to double so the division keeps decimals
	cout << "Count: " << grades.size() << endl; // size() = how many grades are stored
	cout << "Average: " << average << endl; // print the average
	cout << "Highest: " << highest << endl; // print the highest grade
	return 0; // the program finished normally
} // end of main
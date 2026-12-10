/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream> // gives us cin and cout
using namespace std; // lets us write cout instead of std::cout
int main() { // program starts here
const int SIZE = 5; // the array size never changes
int scores[SIZE]; // holds the 5 test scores
for (int i = 0; i < SIZE; i++) { // visit indexes 0 through 4
cout << "Enter score " << i + 1 << ": "; // prompt (i + 1 so users see 1-5)
cin >> scores[i]; // read the score into slot i
} // end of the input loop
int sum = 0; // running total starts at 0
int highest = scores[0]; // start max from the first element
int lowest = scores[0]; // start min from the first element
for (int i = 0; i < SIZE; i++) { // visit every element
sum += scores[i]; // add this score to the total
if (scores[i] > highest) { // is this score bigger than the max so
far?
highest = scores[i]; // yes, so it becomes the new max
} // end of the max check
if (scores[i] < lowest) { // is this score smaller than the min so
far?
lowest = scores[i]; // yes, so it becomes the new min
} // end of the min check
} // end of the statistics loop
double average = static_cast<double>(sum) / SIZE; // cast first so the decimal part is kept
cout << "Scores:"; // label for the list of scores
for (int i = 0; i < SIZE; i++) { // visit every element again
cout << " " << scores[i]; // print a space and the score
} // end of the print loop
cout << endl; // finish the Scores line
cout << "Sum: " << sum << endl; // print the total
cout << "Average: " << average << endl; // print the average
cout << "Highest: " << highest << endl; // print the highest score
cout << "Lowest: " << lowest << endl; // print the lowest score
return 0; // finished OK
} // end of main
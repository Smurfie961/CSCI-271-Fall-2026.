/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream> // gives us cin and cout
using namespace std; // lets us write cout instead of
int main() { // program starts here
int choice; // holds the menu choice
do { // do...while: the body runs at least
once
cout << "Enter a menu choice (1, 2, or 3): "; // show the prompt
cin >> choice; // read the choice
if (choice < 1 || choice > 3) { // anything outside 1-3 is invalid
cout << "Invalid choice, try again." << endl; // tell the user
} // end of the invalid-choice check
} while (choice < 1 || choice > 3); // repeat while the choice is still
invalid
cout << "You selected option " << choice << "." << endl; // report the valid choice
return 0; // finished OK
} 
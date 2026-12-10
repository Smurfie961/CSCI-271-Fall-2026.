/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream> // gives us cin and cout
using namespace std; // lets us write cout instead of std::cout
int main() { // program starts here
int num; // the number to build the table for
cout << "Enter a number: "; // ask the user for a number
cin >> num; // read the number
for (int i = 1; i <= 10; i++) { // i counts 1, 2, 3, ... 10
cout << num << " x " << i << " = " << (num * i) << endl; // print one table line
} // end of the for loop
return 0; // finished OK
} // end of main
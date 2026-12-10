/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream> // gives us cin and cout
using namespace std; // lets us write cout instead of std::cout
int main() { // program starts here
int age; // holds the person's age
int isMember; // 1 means member, 0 means not a member
cout << "Enter your age: "; // ask for the age
cin >> age; // read the age
cout << "Are you a member? (1 = yes, 0 = no): "; // ask about membership
cin >> isMember; // read the membership answer
if (age >= 60 || (age >= 18 && isMember == 1)) { // 60+ OR (18+ AND member)
cout << "You qualify for the discount." << endl; // they qualify
} else { // any other combination
cout << "You do not qualify for the discount." << endl; // they don't qualify
} // end of the if / else
return 0; // finished OK
} // end of main
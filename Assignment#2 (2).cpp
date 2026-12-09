/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
using namespace std;
int main() {
string name;// declares name
int age;// declares age
cout << "What is your name? ";//asks the user
cin >> name;//recives input
cout << "What is your age? ";//asks the user
cin >> age;//recives input
cout << "Hello, I am " << name << "! I am "
<< age << " year old." << endl;// print out and uses input to fill in name and age
return 0;
}
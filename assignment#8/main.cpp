/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

// Assignment 8 - Part C, Question 14: Vowel Counter
#include <iostream> // gives us cin and cout
#include <string> // gives us the string type and getline
#include <cctype> // gives us tolower()
using namespace std; // lets us write cout instead of std::cout
int main() { // the program starts here
	string sentence; // will hold the whole sentence
	cout << "Enter a sentence: "; // ask the user
	getline(cin, sentence); // getline reads the WHOLE line, spaces included
	int count = 0; // how many vowels we have found so far
	int len = sentence.length(); // number of characters in the sentence
	for (int i = 0; i < len; i++) { // visit every character, index 0 to len - 1
		char c = tolower(sentence[i]); // make it lower case so 'A' and 'a' count the same
		if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') { // is it a vowel?
			count++; // yes: add one to the count
		} // end of the if
	} // end of the for loop
	cout << "Vowels: " << count << endl; // print the answer
	return 0; // the program finished normally
} // end of main
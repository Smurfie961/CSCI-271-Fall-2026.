/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream> // gives us cin and cout
using namespace std; // lets us write cout instead of std::cout
int main() { // the program starts here
	const int SIZE = 8; // number of elements; const so it never changes
	int arr[SIZE] = {11, 22, 33, 44, 55, 66, 77, 88}; // the array MUST be sorted for binary search
	int target; // the number the user wants to find
	cout << "Enter a number to search for: "; // ask the user for the target
	cin >> target; // read the target from the keyboard
	int low = 0; // left end of the search range (first index)
	int high = SIZE - 1; // right end of the search range (last index)
	int foundIndex = -1; // -1 means "not found (yet)"
	while (low <= high) { // keep looking while the range has elements
		int mid = (low + high) / 2; // index of the middle element
		if (arr[mid] == target) { // the middle element is the target
			foundIndex = mid; // save the position where we found it
			break; // stop the loop, we are done
		} else if (arr[mid] < target) { // the middle is too small
			low = mid + 1; // the target must be to the right: move low up
		} else { // the middle is too big
			high = mid - 1; // the target must be to the left: move high down
		} // end of the if / else chain
	} // end of the while loop
	if (foundIndex != -1) { // foundIndex changed, so we found it
		cout << target << " found at index " << foundIndex << endl; // print the position
	} else { // foundIndex is still -1
		cout << target << " not found" << endl; // tell the user it is not in the array
	} // end of the if / else
	return 0; // 0 tells the computer the program finished normally
} // end of main
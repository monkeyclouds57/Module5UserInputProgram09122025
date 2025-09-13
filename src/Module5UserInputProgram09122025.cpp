//Program: Create a C++ program that will obtain input from a user and store it into the provided CSC450_CT5_mod5.txt Download CSC450_CT5_mod5.txtfile.

// Download CSC450_CT5_mod5.txt Download CSC450_CT5_mod5.txtfile. ----
	// Your program should append it to the provided text file, without deleting the existing data:
		// Store the provided data in the CSC450_CT5_mod5.txt file.
		// Create a reversal method that will reverse all of the characters in the CSC450_CT5_mod5.txt
			//file and store the result in a CSC450-mod5-reverse.txt file.

#include <iostream>
#include <fstream>
#include <string>
using namespace std;


int main () {
	string usersName;
	string userInfo;
	ofstream file;

	cout<< "Tell me your name: " << endl;
	cin >> usersName;

	cout << "I would like to know how your day was today " << usersName << "Please tell me about it here: " << endl;


	// open file
	file.open("CSC450_CT5_mod5.txt", ios::app);
	// add user input to file
	file << userInfo;

	// close file

	// creating and opening file for reversal
	//ofstream reverseFile ("CSC450-mod5-reverse.txt");
	//reverseFile << //reversall method to write to this file from the first file

	// closing reversal file
	//reverseFile.close();

}


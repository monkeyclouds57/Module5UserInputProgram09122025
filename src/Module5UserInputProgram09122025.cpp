//Program: Create a C++ program that will obtain input from a user and store it into the provided CSC450_CT5_mod5.txt Download CSC450_CT5_mod5.txtfile.

// Download CSC450_CT5_mod5.txt Download CSC450_CT5_mod5.txtfile. ----
	// Your program should append it to the provided text file, without deleting the existing data:
		// Store the provided data in the CSC450_CT5_mod5.txt file.
		// Create a reversal method that will reverse all of the characters in the CSC450_CT5_mod5.txt
			//file and store the result in a CSC450-mod5-reverse.txt file.
#include <sstream>
#include <iostream>
#include <fstream>
#include <string>
using namespace std;


int main () {
	string usersName;
	string userInfo;
	ofstream file;
	ifstream inputFile;




	cout<< "Tell me your name: " << endl;
	getline(cin, usersName);

	cout << "I would like to know how your day was today " << usersName << ", " << "please tell me about it here: " << endl;
	getline(cin, userInfo);

	// open file
	file.open("CSC450_CT5_mod5.txt", ios::app);

	// add user input to file
	file << userInfo << endl;

	// close file
	file.close();


	inputFile.open("CSC450_CT5_mod5.txt");
	ostringstream temp;
	temp << inputFile .rdbuf(); // reading the file, returns all the items in the file to temp
	string filesTxt = temp.str(); // stroring it

	// creating and opening file for reversal
	ofstream reverseFile ("CSC450-mod5-reverse.txt");

	for (int n = filesTxt.length() - 1; n >= 0; n --) { // reversal method
		reverseFile << filesTxt[n]; //to write to this file from the first file
	}
	// closing reversal file
	inputFile.close();
	reverseFile.close();

}


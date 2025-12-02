// LAB3-1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string>

using namespace std;

int main() {

	int num ;
	float score ;
	string name ,id;
	
	cout << "Enter ID  :";
	cin >> id;

	cout << "Enter Name  :";
	cin.ignore();
	getline(cin, name);

	cout << "Enter Score  :";
	cin >> score;
	cout << "------Student Report------" << endl;
	cout << "ID    : " << id << endl;
	cout << "Name  : " << name << endl;
	cout << "Score : " << score << endl;

	if (score >= 90) {
		cout << "Grade : A" << endl;
	}
	else if (score >= 80) {
		cout << "Grade : B" << endl;
	}
	else if (score >= 70) {
		cout << "Grade : C" << endl;
	}
	else {
		cout << "Grade : F" << endl;
	}
	cout << "--------------------------" << endl;
	return 0;
}


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file

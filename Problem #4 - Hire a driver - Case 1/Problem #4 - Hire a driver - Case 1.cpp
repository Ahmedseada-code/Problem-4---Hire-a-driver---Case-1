// Problem #4 - Hire a driver - Case 1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int main()
{
	int age, drivinglicense;
	cout << "enter your age : " << endl;
	cin >> age;
	cout << "do you have a driving license : 0 for yas 1 for no \n ";
	cin >> drivinglicense;
	if (age > 21 && drivinglicense <= 1)
	{
		cout << "hired" << endl;
	}
	else
	{
	cout << "Rejected" << endl;
    }
	cout << "thanks for your time \n";
}


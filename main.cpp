#include <iostream>

using std::cout;
using std::cin;
using std::endl;
using std::string;


int main() {

	int age = 0;
	double height = 0;

	cout << "Welcome to Magic Thrillland" << endl;

	cout << "You must be at least 48 inches tall and 5 years old to ride." <<endl;

	cout << "What is your age in years?";
	cin >> age;

	cout << "What is your height in inches?";
	cin >> height

		// condition to determine if you are eligible for the ride
		;if (height < 48)
		{
			cout << "Sorry, you must be at least 48 inches tall to ride." <<endl;
		}
		else if (age <= 5)
		{
			cout << "Sorry, you must be older than 5 to ride." << endl;

		}
		else
		{
		cout << "Yay! You're eligible to ride at Magic Thrillland. Have fun!" << endl;
		}
		return 0;
}

// g++ main.cpp -o main
// ./main
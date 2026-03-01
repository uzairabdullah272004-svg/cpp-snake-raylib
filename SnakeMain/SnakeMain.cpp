
#include <iostream>
using namespace std;

#include"functions.h"


int main()
{
	int choice = 0;
	do {
		cout << "Enter 0 to Exi: " << endl;
		cout << "Enter 1 to play: " << endl;
		cin >> choice;
		if (choice == 0) {
			break;
		}
		else if (choice == 1) {
			playGame();
			return 0;
		}
		else if (cin.fail()) {
			cout << "invalid choice ...." << endl;
			return 0;
		}
	} while (true);


	std::cout << "Hello World!\n";
}


#include <iostream>
using namespace std;
string read_PIN(string message) {
	string PIN;
	cout << message;
	cin >> PIN;
	return PIN;
}
bool check_PIN() {
	string PIN;
	int x = 3;

	for (int counter = 1; counter <= 3; counter++) {
		PIN = read_PIN("Please enter your PIN code: ");
		if (PIN == "1234")	
		return 1;
	
			else {
				cout << "Wrong PIN,you have "<<--x<<"more tries\n";
				system("color 4F");//turn screen to red		
			}
			
		}
		return 0;
}
int main()
{
	if (check_PIN()) {
		system("color 2F");//turn screen to green
		cout << "your Balance is: 7500\n";
	}
	else
		cout << "your card blocked ,call the Bank for help\n";

	}



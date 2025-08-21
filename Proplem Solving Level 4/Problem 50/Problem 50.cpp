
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
	int counter=3;
	do {
		counter--;
		PIN = read_PIN("enter your PIN code: ");
		if (PIN == "1234")
			return 1;
		else {
			system("color 4F");
			cout << "Wrong PIN you have "<<counter<<" more tries ";
		}
	} while (PIN != "1234"&&counter>=1);
	return 0;
}
void print_PIN() {
	if (check_PIN()) {
		system("color 2F");
		cout << "\nyour Balance is: " << 7500;

	}
	else
		cout << "Your card is blocked, Call the bank for help\n";
}
int main()
{
	print_PIN();
	cout << endl;
}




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
	do {
		PIN = read_PIN("enter your PIN code: ");
		if (PIN == "1234") {
			return 1;
		}
		else
		{
			system("color 4F");
			cout << "Wrong PIN,";
		}
	} while (PIN != "1234");
	return 0;
}
void print_PIN() {
	if (check_PIN()) {
		system("color 2F");
		cout << "\nyour Balance is: " << 7500;
	}
}
int main()
{
	print_PIN();
	cout << endl;
}


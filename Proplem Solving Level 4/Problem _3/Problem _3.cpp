

#include <iostream>
using namespace std;
int read_num() {
	int num;
	cout << "please,enter a number: ";
	cin >> num;
	return num;
}
string check_number(int num) {
	if (num % 2 == 0)
		return "Even";
	else
		return "Odd";
}

void print_status(string status_number) {
	cout << "the number is: " << status_number << endl;

}
int main()
{
	print_status(check_number(read_num()));
}


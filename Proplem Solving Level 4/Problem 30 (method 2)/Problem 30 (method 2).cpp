

#include <iostream>
using namespace std;
int read_number(string message) {
	int num;
	do {
		cout << message;
		cin >> num;
	} while (num<0);
	return num;
}
void calculate_factorial_ofNumber(int num) {
	int factorial = 1;
	for (int i = num; i > 1; i--)
	{
		factorial *= i;
	}
	cout << "the factorial of " << num << " is: " <<factorial<<endl;
	
}
int main()
{
	calculate_factorial_ofNumber(read_number("Please enter a positive number: "));
}




#include <iostream>
using namespace std;
int read_number() {
	int num = 0;
	do {
		cout << "enter +ve number: ";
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
	cout << "the factorial of " << num << " is: " <<factorial;
	
}
int main()
{
	calculate_factorial_ofNumber(read_number());
}


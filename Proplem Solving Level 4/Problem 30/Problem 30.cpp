

#include <iostream>
using namespace std;
int read_number() {
	int num;
	cout << "enter +ve number: ";
	cin >> num;
	return num;
}
bool is_positive_number(int num) {
	return (num > 0);
}
int read_until_number_is_positive() {
	int num = 0;
	do {
		num = read_number();
	} while (!(is_positive_number(num)));
	return num;
}
int calculate_factorial_ofNumber(int num) {
	int factorial = 1;
	for (int i = num; i > 1; i--)
		factorial *= i;
	return factorial;
}
void print_result(int factorial) {

	cout << "factorial is: " << factorial<<endl;
}
int main()
{
	
	print_result(calculate_factorial_ofNumber(read_until_number_is_positive()));
}




#include <iostream>
using namespace std;
void read_numbers(int& num1, int& num2,int &num3) {
	cout << "please enter number 1: ";
	cin >> num1;
	cout << "please enter number 2: ";
	cin >> num2;
	cout << "please enter number 3: ";
	cin >> num3;
}
int calculate_max_number(int num1, int num2, int num3) {
	
	if (num1 >= num2 && num1 >= num3)
		return num1;
	else if (num2 >= num1 && num2 >= num3)
		return num2;
	else
		return num3;
}
void print_max_number(int max) {

	cout << "the max number is: " << max << endl;

}
int main()
{
	int num1, num2,num3;
	read_numbers(num1, num2,num3);
	print_max_number(calculate_max_number(num1, num2,num3));
}



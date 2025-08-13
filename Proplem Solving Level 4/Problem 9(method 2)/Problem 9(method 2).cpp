

/* this method to deep the defenition of: call by ref & call by val*/

#include <iostream>
using namespace std;
void read_numbers(float &num1, float &num2, float &num3) {

	cout << "please enter 3 numbers:\n";

	cout << "enter number 1: ";
	cin >> num1;
	cout << "enter number 2: ";
	cin >> num2;
	cout << "enter number 3: ";
	cin >> num3;
}
float calc_sum_of3numbers(float num1, float num2, float num3) {
	float 	sum = num1 + num2 +num3;
	return sum;
}
void print_sum(float sum) {
	cout << "sum= " << sum << endl;
}
int main()
{
	float num1, num2, num3;
	read_numbers(num1, num2, num3);
print_sum(calc_sum_of3numbers(num1, num2, num3));

}
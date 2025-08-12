

#include <iostream>
using namespace std;
void read_numbers(float& num1, float& num2, float& num3) {

	cout << "please enter 3 numbers:\n";

	cout << "enter number 1: ";
	cin >> num1;
	cout << "enter number 2: ";
	cin >> num2;
	cout << "enter number 3: ";
	cin >> num3;
}
float calc_avg_of3numbers(float num1, float num2, float num3) {
	float 	avg  = (num1 + num2 + num3)/3;
	return float (avg);
}
void print_avg(float avg) {
	cout << "avg= " << avg << endl;
}
int main()
{
	float num1, num2, num3;
	read_numbers(num1, num2, num3);
	print_avg(calc_avg_of3numbers(num1, num2, num3));

}
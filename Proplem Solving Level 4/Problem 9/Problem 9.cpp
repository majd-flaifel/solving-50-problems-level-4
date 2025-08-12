#include <iostream>
using namespace std;
struct stnumbers {
	float num1, num2, num3;
};
stnumbers read_numbers() {
	stnumbers numbers;
	cout << "please enter 3 numbers:\n";

	cout << "enter number 1: ";
	cin >> numbers.num1;
	cout << "enter number 2: ";
	cin >> numbers.num2;
	cout << "enter number 3: ";
	cin >> numbers.num3;
	return numbers;
}
float calc_sum(stnumbers numbers) {
	float 	sum = numbers.num1+ numbers.num2+ numbers.num3;
	return sum;
}
void print_sum(float sum) {
	cout << "sum= " << sum<<endl;
}
int main()
{
	print_sum(calc_sum(read_numbers()));
	
}
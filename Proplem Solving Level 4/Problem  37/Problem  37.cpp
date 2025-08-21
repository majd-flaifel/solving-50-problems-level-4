

#include <iostream>
#include<string>
using namespace std;
float read_positiveNumber(string message) {
	float  number;
		cout << message;
		cin >> number;

	return number;
}

float sum_numbers() {
	float number;
	float sum = 0;
	int counter = 0;
	do {
		counter++;
		number = read_positiveNumber("please enter number " + to_string (counter)+": ");
		if (number == -99)
			break;
		sum += number;
	} while (number != -99);
	return sum;
}


void print_sum(float sum) {

	cout << "the sum of entered numbers= " << sum << endl;
}

	int main()
{
		print_sum(sum_numbers());
}
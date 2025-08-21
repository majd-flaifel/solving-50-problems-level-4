

#include <iostream>
using namespace std;
enum enOperation_type {add='+', subtract='-', multiply='*', division='/' };

float read_numbers(string message) {
	float number;
	cout << message ;
	cin >> number;
	return number;
}
enOperation_type read_operation(string message) {
	char operation;
	cout << message;
	cin >> operation;
	return (enOperation_type)operation;
}
float calculate_math_operation(enOperation_type Operation_type, float number1, float number2) {
	switch (Operation_type) {
	case enOperation_type::add:return number1 + number2; 
	case enOperation_type::subtract:return number1 - number2; 
	case enOperation_type::multiply:return number1 * number2; 
	case enOperation_type::division:return number1 / number2; 
	default: return number1 + number2;
	/*note: i did not write break after every case because i wrote return in every case , the compiler when see return leaves the function so there is no need to write break*/
	}
}

//another function can calculate the math operation by using: else if instead of switch: 
/*float calculate_math_operation(enOperation_type Operation_type, float number1, float number2) {
	if (Operation_type==enOperation_type::add)
		return number1+number2;
	else if(Operation_type == enOperation_type::subtract)
		return number1-number2;
	else if (Operation_type == enOperation_type::multiply)
		return number1 * number2;
	else  if(Operation_type == enOperation_type::division)
		return float(number1 / number2);// because i want the result of division be float
}*/

int main()
{
	float num1 = read_numbers("please, enter number1: ");
	float num2 = read_numbers("please, enter number2: "); 
	enOperation_type Operation_type = read_operation("please, enter operation type +,-,*,/: ");
	cout<<"result= "<<calculate_math_operation(Operation_type, num1, num2) << endl;
}


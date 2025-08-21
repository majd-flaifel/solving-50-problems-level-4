

#include <iostream>
using namespace std;
float read_positiveNumber(string message,int from) {
	float  number=0;
	do {
		cout << message;
		cin >> number;
	} while (number < from);
	
	return number;
}
float calculate_months(float loan_amount, float monthly_payment) {
	return  loan_amount / monthly_payment;
}
void print_result(float result) {
	cout << "the number of months you need to settle the loan is: " <<  result << " months" << endl;
}
int main()
{
	float loan_amount= read_positiveNumber("enter the loan amount: ",0);
	float monthly_payment= read_positiveNumber("enter the monthly payment: ",0);
	print_result(calculate_months(loan_amount, monthly_payment));
}


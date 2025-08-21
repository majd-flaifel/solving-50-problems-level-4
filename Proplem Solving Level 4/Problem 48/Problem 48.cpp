
/*in this problem i did not make print function < and i could make function to print the result*/

#include <iostream>
using namespace std;
float read_positiveNumber(string message, int from) {
	float  number = 0;
	do {
		cout << message;
		cin >> number;
	} while (number <= from);

	return number;
}
float calculate_monthlyPayment(float loan_amount, float number_of_months) {
	return  loan_amount / number_of_months;
} 
int main()
{
	float loan_amount = read_positiveNumber("enter the loan amount: ", 0);
	float number_of_months = read_positiveNumber("enter the number_of_months to settle the loan: ", 0);
	cout << "the monthly payment should be: " << calculate_monthlyPayment(loan_amount, number_of_months) << " JD" << endl;
}
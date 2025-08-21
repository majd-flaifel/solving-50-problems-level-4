
#include <iostream>
using namespace std;
float read_positiveNumber(string message) {
	float  number;
	do {
		cout << message;
		cin >> number;
	} while (number <= 0);

	return number;
}
float calculate_remainder(float TotalBill, float CashPaid) {
	return CashPaid - TotalBill;
}						 

int main()
{
	float TotalBill = read_positiveNumber("Please enter the total bill: ");
	float CashPaid = read_positiveNumber("Please enter the cash paid: ");
		cout<<endl;
	cout << "total bill= " << TotalBill << endl;
	cout << "cash paid= " << CashPaid << endl;
	cout << "****************************\n";
	cout << "the remainder that should be paid back to the custumer is: " << calculate_remainder(TotalBill, CashPaid) <<"JD"<< endl;


}


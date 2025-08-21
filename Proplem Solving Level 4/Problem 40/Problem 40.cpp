

#include <iostream>
using namespace std;
float read_positiveNumber(string message) {
	float  bill;
	do {
		cout << message;
		cin >> bill;
	} while (bill <= 0);

	return bill;
}0.
float calculate_Bill_with_SalesTax_and_ServicesFee(float bill) {
	float TotalBill = bill + bill * 0.1; //(bill*0.1=the profit that resturant will get from bill )
		TotalBill = TotalBill + TotalBill * 0.16;
	return TotalBill;
}
int main()
{
	float bill = read_positiveNumber("Please enter the value of bill: ");
	cout << "the value of bill is:" << bill << endl;
	cout << "the total bill is:" << calculate_Bill_with_SalesTax_and_ServicesFee(bill) << "JD\n";
}


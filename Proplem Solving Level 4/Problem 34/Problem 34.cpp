

#include <iostream>
using namespace std;
int read_totalSales(int from) {
	int totalSales;
	do {
		cout << "enter the totalSales: ";
		cin >> totalSales;
	} while (totalSales < from);
	return totalSales;
}
float calculate_percentage(int totalSales) {

	if (totalSales >= 1000000)
		return  0.01;
	else if (totalSales >= 500000)
		return 0.02;
	else if (totalSales >= 100000)
		return 0.03;
	else if (totalSales >= 50000)
		return 0.05;
	else 
		return 0.00;
}
float calculate_commission(int totalSales) {

	return totalSales * calculate_percentage(totalSales);
}
int main()
{
	int totalSales = read_totalSales(0);
	  	cout<<endl;
	cout << "commission percentage= " << calculate_percentage(totalSales) << endl;
	cout<<"Total commission= "<<calculate_commission(totalSales) << endl;
}


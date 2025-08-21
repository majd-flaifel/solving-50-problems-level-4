

#include <iostream>
using namespace std;
int read_positiveNumber(string message) {
	int number;
	do {
		cout << message;
		cin >> number;
	} while (number <=0);
	return number;
}
int main()
{
	int m1 = read_positiveNumber("enter mark 1:\n");
	int m2 = read_positiveNumber("enter mark 2:\n");
	int m3 = read_positiveNumber("enter mark 3:\n");
	cout << "marks are: " <<m1 << " " << m2 << " " << m3 << endl;


		
}


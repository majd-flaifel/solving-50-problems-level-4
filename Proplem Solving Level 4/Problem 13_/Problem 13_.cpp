

#include <iostream>
using namespace std;
void read3numbers(int &num1,int &num2,int &num3) {
	cout << "enter number1: ";
	cin >> num1;
	cout << "enter number2: ";
	cin >> num2;
	cout << "enter number3: ";
	cin >> num3;
}
int find_max_number(int num1, int num2, int num3) {
	if (num1 >= num2)
		if (num1 >= num3)
			return num1;
		else
			return num3;
	else if (num2 >= num3)
		return num2;
	else
		return num3;

}
void print_max_number(int max) {
	cout <<"the maximum number is: "<<max;
}
int main()
{
	int num1, num2, num3;
	read3numbers(num1, num2, num3);
		cout<<endl;
	print_max_number(find_max_number(num1, num2, num3));
	cout << endl;
}

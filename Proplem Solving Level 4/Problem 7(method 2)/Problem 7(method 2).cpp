

#include <iostream>
#include <string>
using namespace std;
int read_num() {
	int num;
	cout << "please enter a number and i will give you the half of that number you entered: ";
	cin >> num;
	return num;
}
float calc_half_num(int num) {
	return num/ 2.0;
	/* because division result is int we convert the result to float */
}
void print_res(int num) {
	string res = "the half of "  + to_string(num) + " is " + to_string(calc_half_num(num));
		cout << res << endl;
}
int main()
{
	print_res(read_num());
}
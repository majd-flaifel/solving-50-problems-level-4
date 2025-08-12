

#include <iostream>
using namespace std;
int read_num() {
	int num;
	cout << "please enter a number and i will give you the half of that number you entered: ";
	cin >> num;
	return num;
}  
int calc_half_num(int num) {
	int half_of_num = num / 2;
	return half_of_num;
}
void print_res(int num,int half_of_num) {
	cout << "the half of " << num << " is " << half_of_num << endl;

}
int main()
{
	int num = read_num();
	print_res(num,calc_half_num(num));
}
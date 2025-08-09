

//this method by using enum: 
#include <iostream>
using namespace std;
enum ennumber_type{Odd,Even};
int read_num() {
	int num;
	cout << "please,enter a number: ";
	cin >> num;
	return num;
}
ennumber_type check_number(int num) {
	if (num % 2 == 0)
		return Even;
	else
		return Odd;
	/*if we have more than one enum we have to write :
	enumber_type::Even 
	to determine which enum do you mean*/

}

void print_status(ennumber_type status_number) {
	if (status_number == ennumber_type::Even)
		cout << "the number is: Even"  << endl;
	
	else
		cout << "the number is: Odd" << endl;
}
int main()
{
	print_status(check_number(read_num()));
}
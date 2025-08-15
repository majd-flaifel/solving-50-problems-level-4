

#include <iostream>
using namespace std;
int read_age(int from,int to) {
	int age;
	cout << "please enter your age: ";
	cin >> age;
	while (age < from || age>to) {
		cout << age << " is an invalid age,please enter your age again:\n";
		cin >> age;
	}
	return age;
}

void print_is_valid_age(int age) {

		cout << age << " is a valid age\n";
	
		
}

int main()
{
	print_is_valid_age(read_age(18,45));
}

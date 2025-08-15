

#include <iostream>
using namespace std;
int read_age() {
	int age;
	cout << "please enter age between 18 & 45: ";
	cin >> age;
	return age;
}
bool is_age_inRange(int age, int from, int to) {
	return (age >= from && age <= to);
}
int read_age_until_it_inRange(int from,int to) {
	int age = 0;
	do {

		age = read_age();
	} while (!(is_age_inRange(age, from, to)));
	return age;
}
void print_result(int age) {
	cout << age << " is a valid age\n";

}
int main()

{
	
	print_result(read_age_until_it_inRange(18,45));
}


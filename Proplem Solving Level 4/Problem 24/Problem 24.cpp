
#include <iostream>
using namespace std;
int read_age() {
	int age;
	cout << "please enter your age: ";
	cin >> age;
	return age;
}
/*i will name the below function in general name so i can use it again in any project (that is called reusability) */
bool validate_number_inRange(int number,int from,int to) {

	return (number >= from && number <= to);
}
void print_isValidAge(int age) {
	if( validate_number_inRange( age,18,45) )
		cout << age<<" is a valid age\n";
	else
		cout << age<<" is invalid age\n";

}
int main()
{
	print_isValidAge(read_age());


}
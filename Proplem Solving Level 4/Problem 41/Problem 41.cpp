

#include <iostream>
using namespace std;
float read_hours(string message) {
	float hours;
	do {
		cout << message;
		cin >> hours;
	} while (hours<= 0);
	return hours;
}
float calculate_NumberOfDays(float hours) {

	return float (hours / 24);
}
float calculate_NumberOfWeeks(float days) {

	return float(days / 7);
}
void print_result(float hours,float days,float weeks) {
	cout << "the number of hours is: " << hours << endl;
	cout << "the number of days is: " << days << endl;
	cout << "the number of weeks is: " << weeks << endl;

}
int main()
{
	float hours = read_hours("please enter hours: ");
	float days = calculate_NumberOfDays(hours);
	float weeks = calculate_NumberOfWeeks(days);
	print_result(hours,days, weeks);

	
}


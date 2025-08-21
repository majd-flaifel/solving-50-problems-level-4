
#include <iostream>
using namespace std;
struct stTime {
	int days, remOfDaysInSeconds, hours, remOfhoursInSeconds, minutes, remOfminutesInSeconds,seconds;};// rem is an abbreviation for: remainder

int read_positiveNumber(string message) {
	int  number;
	do {
		cout << message;
		cin >> number;
	} while (number <= 0);
	return number;
}
stTime calculate_time(int seconds) {
	stTime Time;
	Time.days = seconds / 86400;
	Time.remOfDaysInSeconds = seconds % 86400;

	Time.hours = Time.remOfDaysInSeconds / 3600;
	Time.remOfhoursInSeconds = Time.remOfDaysInSeconds % 3600;

	Time.minutes = Time.remOfhoursInSeconds / 60;
	Time.remOfminutesInSeconds = Time.remOfhoursInSeconds % 60;
	Time.seconds = Time.remOfminutesInSeconds;
	return Time;
}
void print_result(stTime Time) {

	cout << Time.days << ":" << Time.hours << ":" << Time.minutes << ":" << Time.seconds << endl;

}
int main()
{
	print_result(calculate_time(read_positiveNumber("please enter seconds: ")));
	
}



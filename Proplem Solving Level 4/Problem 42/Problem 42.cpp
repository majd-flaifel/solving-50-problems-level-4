

#include <iostream>
using namespace std;
struct stTask_duration {
	float days, hours, minutes, seconds;
};
float read_positive_number(string message) {
	float number;
	do {
		cout << message;
		cin >> number;
	} while (number <= 0);
	return number;
}
stTask_duration read_Task_duration() {
	stTask_duration Task_Duration;
	Task_Duration.days= read_positive_number("please enter number of days: ");
	Task_Duration.hours = read_positive_number("please enter number of hours: ");
	Task_Duration.minutes = read_positive_number("please enter number of minutes: ");
	Task_Duration.seconds = read_positive_number("please enter number of seconds: ");
	cout << "--------------------------------\n";
	return Task_Duration;
}
float calculate_time_inSeconds(stTask_duration Task_Duration) {
	float time_inSeconds = 86400 * Task_Duration.days + 3600 * Task_Duration.hours + 60 * Task_Duration.minutes + Task_Duration.seconds;
	return time_inSeconds;
}
int main()
{
	cout << "task duration in seconds: " << calculate_time_inSeconds(read_Task_duration())<<" seconds" << endl;
}


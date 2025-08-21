
#include <iostream>
using namespace std;
enum enDays_of_week { sunday = 1,monday, tuesday, wednesday, thursday, friday, saturday};
int read_number_inRange(string message,int from,int to) {
	int day;
	do {
		cout << message;
		cin >> day;
	} while (day < from || day>to);
	return day;
 }
enDays_of_week read_Days_of_week() {
	
	return enDays_of_week(read_number_inRange("PLEASE,enter the day number between 1 & 7: ",1,7));
}
string check_day(enDays_of_week Days_of_week) {
	switch (Days_of_week) {
	case enDays_of_week::saturday: return"today is: saturday\n";
	case enDays_of_week::sunday: return"today is: sunday\n";
	case enDays_of_week::monday: return"today is: monday\n";
	case enDays_of_week::tuesday: return"today is: tuesday\n";
	case enDays_of_week::wednesday: return"today is: wednesday\n";
	case enDays_of_week::thursday: return"today is: thursday\n";
	case enDays_of_week::friday: return"today is: friday\n";

	}

}

int main()
{
	cout<<check_day(read_Days_of_week());
}




#include <iostream>
using namespace std;
enum enStudent_status {Pass,Fail};
void read_positiveNumber(int &mark1,int &mark2,int &mark3) {
	cout << "enter mark1: ";
		cin >> mark1;
		cout << "enter mark2: ";
		cin >> mark2;
		cout << "enter mark3: ";
		cin >> mark3;
}
int sum_marks(int mark1, int mark2, int mark3) {
	return mark1 + mark2 + mark3;
}
float calculate_avgerage(int mark1, int mark2, int mark3) {
	return  float(sum_marks(mark1, mark2, mark3)) / 3;
}
enStudent_status check_average(float average) {
	if (average >= 50)
		return enStudent_status::Pass;
	else
		return enStudent_status::Fail;
}
void print_average(float average) {
	cout << "the average is: " << average << endl;
	if (check_average(average)== enStudent_status::Pass)
		cout << "Pass";
	else
		cout << "Fail";
}
int main()
{
	int mark1, mark2, mark3;
	read_positiveNumber(mark1, mark2, mark3);
	print_average(calculate_avgerage(mark1, mark2, mark3));
	cout << endl;
}


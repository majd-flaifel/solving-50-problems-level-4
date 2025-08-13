
/*this method without using struct*/

#include <iostream>
using namespace std;
enum enpass_fail { pass, fail };
void read_marks(float& mark1, float& mark2, float& mark3) {
	cout << "enter mark 1: ";
	cin >> mark1;
	cout << "enter mark 2: ";
	cin >> mark2;
	cout << "enter mark 3: ";
	cin >> mark3;
}
float calc_sum_of3marks(float mark1, float mark2, float mark3)
{
	return  mark1 + mark2 + mark3;
}
float calc_avg_of3marks(float mark1, float mark2, float mark3)
{

	return float(calc_sum_of3marks(mark1, mark2, mark3) / 3);
}

enpass_fail check_avg(float avg) {
	enpass_fail status;
	if (avg >= 50)
		return status = enpass_fail::pass;
	else
		return status = enpass_fail::fail;

}
void print_results(enpass_fail status, float avg) {
	
	cout << "avg= " << avg << endl;
	if (status == enpass_fail::pass)
		cout << "Pass\n";
	else
		cout << "Fail\n";
}
int main()
{
	float mark1, mark2, mark3;
	read_marks(mark1, mark2, mark3);
	float avg = calc_avg_of3marks(mark1, mark2, mark3);
	print_results(check_avg(avg), avg);



}



#include <iostream>
using namespace std;
struct stmarks {
	float mark1, mark2, mark3;
};
enum entrue_or_false{pass,fail};
stmarks read_marks() {
	stmarks marks;
	cout << "enter mark 1: ";
	cin >> marks.mark1;
	cout << "enter mark 2: ";
	cin >> marks.mark2;
	cout << "enter mark 3: ";
	cin >> marks.mark3;
	return marks;
}
float calc_sum_of3marks(float mark1, float mark2, float mark3)
{
	return  mark1 + mark2 + mark3;
}
float calc_avg_of3marks(stmarks marks)
{

	return float(calc_sum_of3marks(marks.mark1, marks.mark2, marks.mark3) / 3);
}

void print_avg(float avg) {
	cout << "avg= " << avg << endl;
}
entrue_or_false check_avg(float avg) {
	entrue_or_false status;
	if (avg >= 50)
		return status = entrue_or_false::pass;
	else
		return status=entrue_or_false::fail;

}
void print_status_of_avg(entrue_or_false status) {

	if (status == entrue_or_false::pass)
		cout << "Pass\n";
	else
		cout << "Fail\n";
}
int main()
{
	float avg = calc_avg_of3marks(read_marks());
	print_avg(avg);
	print_status_of_avg(check_avg(avg));
}

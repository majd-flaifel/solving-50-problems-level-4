
#include <iostream>
using namespace std;
enum enstatus{Pass=1,Fail=0};
float read_mark() {
	float mark;
	cout << "enter mark: ";
	cin >> mark;
	return mark;
}
enstatus check_mark(float mark) {
	enstatus status;
	if (mark >= 50)
		status = enstatus::Pass;
	else
		status = enstatus::Fail;
	return status;
}
void print_student_status(float mark) {

	if(check_mark(mark)== enstatus::Pass)
		cout << "Pass\n";
	else
		cout << "Fail\n";
}
int main()
{
	print_student_status(read_mark());
		
}
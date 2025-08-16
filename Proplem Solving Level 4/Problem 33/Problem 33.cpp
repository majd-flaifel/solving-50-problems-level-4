
#include <iostream>
using namespace std;
int read_grade(int from,int to) {
	int grade;
	do {
		cout << "enter a grade between 0 and 100: ";
		cin >> grade;
	} while (grade < from || grade>to);
	
	return grade;
}
char check_grade(int grade) {
	if (grade >= 90 )
return 'A';
	else if (grade >= 80)
		return 'B';
	else if (grade >= 70)
		return 'C';
	else if (grade >= 60)
		return 'D';
	else if (grade >= 50)
		return 'E';
	else
		return 'F';

}
int main()
{
	
cout<<	"result= "<<check_grade(read_grade(0, 100))<<endl;
	
}
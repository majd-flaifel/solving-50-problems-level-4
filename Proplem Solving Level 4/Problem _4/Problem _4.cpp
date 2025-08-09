

#include <iostream>
using namespace std;
struct stinfo {
	int age;
	bool drive_license;
};
stinfo read_info() {
	stinfo info;
	cout << "enter your age: ";
	cin >> info.age;
	cout << "do you have a drive_license?1/0 ";
	cin >> info.drive_license;
	return info;
}
bool check(stinfo info) {
	return  (info.age > 21 && info.drive_license);


}
void print_info(stinfo info) {
	if (check(info))
		cout << "Hired";
	else
		cout << "Rejected";
}
int main() 
{
	print_info(read_info());
}
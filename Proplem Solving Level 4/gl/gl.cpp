#include <iostream>
using namespace std;
struct stinfo {
	int age;
	bool driver_license;
	bool recommendation;
};
stinfo read_info() {
	stinfo info;
	cout << "do you have a recommendation? ";
	cin >> info.recommendation;
	if (info.recommendation)
		return info;
	cout << "enter your age: ";
	cin >> info.age;
	cout << "do you have a drive_license?1/0 ";
	cin >> info.driver_license;
	
	return info;
}
bool check(stinfo info) {
	if (info.recommendation)
		return info.recommendation;
	return (info.age > 21 && info.driver_license);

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


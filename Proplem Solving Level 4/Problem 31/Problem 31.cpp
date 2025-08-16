

#include <iostream>
using namespace std;
struct stNum_Pow {
	int num, power;

};
stNum_Pow read_number() {
	stNum_Pow Num_Pow;
	cout << "Please enter a number: ";
	cin >> Num_Pow.num;
	cout << "For which number do you want to calculate the power of this number that you entered? ";
	cin >> Num_Pow.power;
	return Num_Pow;
}
void calculate_power_ofNumber(stNum_Pow Num_Pow) {
	int result = Num_Pow.num;
	int counter=2;
	while (Num_Pow .power>=counter) {
		result *= Num_Pow.num;
		cout << result<<endl;
		counter++;

	}
}
int main()
{
	calculate_power_ofNumber(read_number());
    
}


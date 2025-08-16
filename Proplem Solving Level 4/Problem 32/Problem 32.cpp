

#include <iostream>
using namespace std;
struct stNum_Pow {
	int num, power;

};
stNum_Pow read_numberANDpower() {
	stNum_Pow Num_Pow;
	cout << "Please enter a number: ";
	cin >> Num_Pow.num;
	cout << "Please enter the power: ";
	cin >> Num_Pow.power;
	return Num_Pow;
}
int calculate_power_ofNumber(stNum_Pow Num_Pow) {
	if (Num_Pow.power == 0) {
		return 1;
	}
	int result = 1;
	for (int i=1; Num_Pow.power >= i;i++)
		result *= Num_Pow.num;
	//another way by using while loop:
	/*int counter = 1;
	while (Num_Pow.power > counter) {
		result *= Num_Pow.num;
		counter++;
	}*/
	return result;

}
int main()
{
	cout<<"result is: "<<calculate_power_ofNumber(read_numberANDpower());

}



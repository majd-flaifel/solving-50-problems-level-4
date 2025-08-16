
#include <iostream>
using namespace std;
struct stTypesOfMoneyInPiggyBank {
	int pennies, nickels, dimes, quarters, dollars;
};

stTypesOfMoneyInPiggyBank Read_PiggyBank() {
	stTypesOfMoneyInPiggyBank PiggyBank;
	cout << " how many pennies/nickels/dimes/quarters/dollars do you have? \n";
	cout << "pennies: ";
	cin >> PiggyBank.pennies;
	cout << "nickels: ";
	cin >> PiggyBank.nickels;
	cout << "dimes: ";
	cin >> PiggyBank.dimes;
	cout << "quarters ";
	cin >> PiggyBank.quarters;
	cout << "dollars: ";
	cin >> PiggyBank.dollars;
	return PiggyBank;
}
int calculate_money_inPennies(stTypesOfMoneyInPiggyBank PiggyBank) {
	int money_inPennies;
	money_inPennies = 1 * PiggyBank.pennies + 5 * PiggyBank.nickels + 10 * PiggyBank.dimes + 25 * PiggyBank.quarters + 100 * PiggyBank.dollars;
	return money_inPennies;
}

int main()
{
	int money_inPennies = calculate_money_inPennies(Read_PiggyBank());
	cout << "Total in pennies = "<< money_inPennies <<endl;
	cout << "Total in dollars = " << float (money_inPennies)/100 <<endl;/*note that here i put float before the var because there is division and mabye the result of it will be float not int*/
}

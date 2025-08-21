

#include <iostream>
using namespace std;
enum enPrime_or_NotPrime{Prime=1,NotPrime=2};
int read_positiveNumber(string message)  {
	int  number;
	do {
		cout << message;
		cin >> number;
	} while (number <=1);

	return number;
}

enPrime_or_NotPrime check_Prime_or_NotPrime(int number) {
	int m = round(number / 2);
	for (int counter = 2; counter <=m ; counter++) {
		if (number % counter == 0)
			return enPrime_or_NotPrime::NotPrime;
	}
	return enPrime_or_NotPrime::Prime;
}
void print_result(int number) {
	//we can write it with 2 ways:1- by using if:

/*	if (check_Prime_or_NotPrime(number) == Prime)
		cout <<"the number is a prime number\n";
	else
		cout << "the number is not a prime number\n";*/

	//another solution:2- by using switch:

	switch (check_Prime_or_NotPrime(number)) {
	case Prime:		
		cout << "the number is a prime number\n"; break;
	case NotPrime:
		cout << "the number is not a prime number\n"; break;


	}
}
int main()
{
	print_result(read_positiveNumber("please enter a number greater than 1: "));
}


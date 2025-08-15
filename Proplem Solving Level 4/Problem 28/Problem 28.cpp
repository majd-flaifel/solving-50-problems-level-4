
#include <iostream>
using namespace std;
enum enOdd_Even{odd,even};

enOdd_Even Odd_Even(int counter) {
	if (counter % 2 != 0)
		return (enOdd_Even::odd);
	else
		return(enOdd_Even::even);
}
int read_number() {
	int num;
	cout << "enter a number greater than1: ";
	cin >> num;
	return num;
}

void repetition_using_ForLoop(int num, int sum) {
	for (int i = 1; i <= num; i++)
		if (Odd_Even(i) == enOdd_Even::odd) {
			sum += i;
		}
	cout << "the sum of odd numbers from 1 to " << num << " by using forLoop is: " << sum;
	cout << "\n---------------------------------\n";
}
void repetition_using_WhileLoop(int num, int sum) {
	int counter = 1;
	while (counter <= num) {
		if (Odd_Even(counter)==enOdd_Even::odd) {
			sum += counter;
		}
		counter++;
	}
	cout << "the sum of odd numbers from 1 to "<< num<<" by using whileLoop is: " << sum;
	cout << "\n---------------------------------\n";
}
void repetition_using_doWhileLoop(int num, int sum) {
	int counter = 1;
	do {
		if (Odd_Even(counter) == enOdd_Even::odd) {
			sum += counter;
		}
		counter++;

	} while (counter <= num);
	cout << "the sum of odd numbers from 1 to " << num << " by using dowhileLoop is: " << sum;
	cout << "\n---------------------------------\n";

}
int main()
{
	int num = read_number();// I defined this variable here because i will solve this question in 3ways(3loops) so i want to send this variable as a parameter to 3 functions 
	int sum = 0;
    repetition_using_ForLoop(num,sum);
	repetition_using_WhileLoop(num,sum);
	repetition_using_doWhileLoop(num,sum);

}
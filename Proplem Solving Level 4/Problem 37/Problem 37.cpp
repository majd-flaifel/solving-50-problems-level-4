#include <iostream>
using namespace std;
int read_number() {
	int num;
	cout << "enter a number greater than1: ";
	cin >> num;
	return num;
}

void repetition_using_ForLoop(int num) {
	for (int i = num; i >= 1; i--)
		cout << i << " ";
	cout << "\n---------------------------------\n";
}
void repetition_using_WhileLoop(int num) {
	int counter = num;
	while (counter >= 1) {
		cout << counter << " ";
		counter--;
	}
	cout << "\n---------------------------------\n";
}
void repetition_using_doWhileLoop(int num) {
	int counter = num;
	do {
		cout << counter << " ";
		counter--;

	} while (counter  >= 1);
	cout << "\n---------------------------------\n";

}
int main()
{
	int num = read_number();// I defined this variable here because i will solve this question in 3ways(3loops) so i want to send this variable as a parameter to 3 functions 
	repetition_using_ForLoop(num);
	repetition_using_WhileLoop(num);
	repetition_using_doWhileLoop(num);
	cout << num;
}
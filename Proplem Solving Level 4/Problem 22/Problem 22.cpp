
#include <iostream>
using namespace std;
void read_info(float& a, float& b) {
	cout << "enter triangle side: ";
	cin >> a;
	cout << "enter triangle base: ";
	cin >> b;
}
float calculate_area_of_shape(float a, float b) {
	float PI = 3.141592653589793;
	return (PI) * ((pow(b, 2)) / 4) * ((2 * a - b) / (2 * a + b));
}
void print_area_of_shape(float area) {
	cout << "the area of the shape= " << area << endl;
}
int main()
{
	float a, b;
	read_info(a, b);
	print_area_of_shape(calculate_area_of_shape(a, b));
}



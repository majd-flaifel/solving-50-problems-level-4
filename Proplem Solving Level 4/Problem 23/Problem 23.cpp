
#include <iostream>
using namespace std;
void read_info(float& a, float& b, float& c) {
	cout << "enter triangle side a : ";
	cin >> a;
	cout << "enter triangle base b : ";
	cin >> b;
	cout << "enter triangle side c : ";
	cin >> c;
}
float area_of_shape(float a, float b, float c) {
	const float PI = 3.14;
	float p = (a + b + c) / 2;
	float T = (a * b * c) / (4 * sqrt(p * (p - a) * (p - b) * (p - c)));
	T = pow(T, 2);
	float area = PI * T;
	return area;
}
void print_area_of_shape(float area) {
	cout << "the area of the shape= " << area << endl;
}
int main()
{
	float a, b, c;
	read_info(a, b, c);
	print_area_of_shape(area_of_shape(a, b, c));
	
}
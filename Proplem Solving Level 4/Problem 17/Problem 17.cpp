

#include <iostream>
using namespace std;
void read_info(float& a, float& h) {
	cout << "enter a: ";
	cin >> a;
	cout << "enter h: ";
	cin >> h;
}
float calculate_area_of_shape(float a, float h) {

	return 0.5 * a * h;
//	return (a / 2) * h;
}
void print_area_of_shape(float area) {
	cout << "the area of the shape= " << area << endl;
}
int main()
{
	float a, h;
	read_info(a, h);
	print_area_of_shape(calculate_area_of_shape(a, h));
}


#include <iostream>
using namespace std;
float read_diameter() {
	float D;
	cout << "enter diameter : ";
	cin >> D;
	return D;
}
float area_of_shape(float D) {
	const float PI = 3.141592653589793;
	float area = (PI * pow(D, 2)) / 4;
	return area;
}
void print_area_of_shape(float area) {
	cout << "the area of shape = " << area << endl;
}
int main()
{

	print_area_of_shape(area_of_shape(read_diameter()));
}
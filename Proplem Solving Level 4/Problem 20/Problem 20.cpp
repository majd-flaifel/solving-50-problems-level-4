
#include <iostream>
using namespace std;
float read_square_side() {
	float a;
	cout << "enter square_side : ";
	cin >> a;
	return a;
}
float area_of_shape(float a) {
	const float PI = 3.141592653589793;
	float area = (PI * pow(a, 2)) / 4;
	return area;
}
void print_area_of_shape(float area) {
	cout << "the area of shape = " << area << endl;
}
int main()
{

	print_area_of_shape(area_of_shape(read_square_side()));
}
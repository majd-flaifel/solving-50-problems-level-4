
#include <iostream>
using namespace std;
float read_circum_ference() {
	float l;
	cout << "enter circum_ference : ";
	cin >> l;
	return l;
}
float area_of_shape(float l) {
	const float PI = 3.141592653589793;
	float area = (pow(l,2))/(4*PI);
	return area;
}
void print_area_of_shape(float area) {
	cout << "the area of shape = " << area << endl;
}
int main()
{

	print_area_of_shape(area_of_shape(read_circum_ference()));
}
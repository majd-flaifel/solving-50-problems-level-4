
#include <iostream>
using namespace std;
void read_info(float& a, float& d) {
	cout << "enter a: ";
	cin >> a;
	cout << "enter d: ";
	cin >> d;
}
float calculate_area_of_shape(float a, float d) {

	return a * sqrt(pow(d, 2) - pow(a, 2));
}
void print_area_of_shape(float area ) {
	cout << "the area of the shape= " << area<<endl;
}
int main()
{
	float a, d;
	read_info(a, d);
	print_area_of_shape(calculate_area_of_shape(a,d));

}
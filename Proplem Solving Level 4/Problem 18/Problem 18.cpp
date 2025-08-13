
#include <iostream>
using namespace std;
float read_radius() {
	float r;
	cout << "enter r: ";
	cin >> r;
	return r;
}
float calculate_area_of_circle(float r) {
	const float PI = 3.141592653589793;
	float area = PI * pow(r, 2);
	return area;

}
void print_area_of_circle(float area) {
	cout << "the area of circle = " << area << endl;
}
int main()
{
	print_area_of_circle(calculate_area_of_circle(read_radius()));



}